#include <stdio.h>
#include <string.h>
#include "stack_queue.h"
#include "cli.h"

int main() {
    char command[50];
    int isExit = 0;
    int size = 0;

    NamedLinearDS DS[MAX_DS_SIZE];

    while (!isExit){
        initCLI(); 
        while (!isExit) {
            fgets(command, sizeof(command), stdin);
            command[strcspn(command, "\n")] = '\0';
            commandCLI(&isExit, command, DS, &size);
        }
    }

    return 0;
}
