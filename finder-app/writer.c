#include <stdio.h>
#include <stdlib.h> 
#include <syslog.h> 
#include <errno.h> 
#include <string.h>

int main(int argc, char *argv[]){

    openlog("writer", LOG_PID, LOG_USER);

    char *filetowrite = argv[1];
    char *stringtowrite = argv[2];

    if (argc != 3)
    {
        syslog(LOG_ERR, "Invalid number of arguments");
        closelog();
        return 1;
    }

    FILE *file = fopen(filetowrite, "w");

    if (file == NULL)
    {
        syslog(LOG_ERR, "Error opening file %s: %s", filetowrite, strerror(errno));
        closelog();
        return 1;
    }

    syslog(LOG_DEBUG, "Writing %s to %s", stringtowrite, filetowrite);

    if (fprintf(file, "%s\n", stringtowrite) < 0)
    {
        syslog(LOG_ERR, "Error writing to file %s: %s", filetowrite, strerror(errno));
        fclose(file);
        closelog();
        return 1;
    }

    if (fclose(file) != 0)
    {
        syslog(LOG_ERR, "Error closing file %s: %s", filetowrite, strerror(errno));
        closelog();
        return 1;
    }

    closelog();
    return 0;
}

