#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define MAX_CMD 100

int main() {
    char command[MAX_CMD];

    while(1) {
        printf("myshell> ");
        fgets(command, MAX_CMD, stdin);

        // Remove newline
        command[strcspn(command, "\n")] = 0;

        // Exit condition
        if(strcmp(command, "exit") == 0) {
            printf("Exiting shell...\n");
            break;
        }

        // Execute command
        int status = system(command);

        if(status == -1) {
            printf("Command execution failed\n");
        }
    }

    return 0;
}

