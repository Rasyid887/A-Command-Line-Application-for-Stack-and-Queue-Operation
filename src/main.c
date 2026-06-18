#include <stdio.h>
#include <string.h>
#include "stack_queue.h"
#include "cli.h"

int main() {
    char command[50];

    int isExit = 0;

    NamedLinearDS stackDS[MAX_DS_SIZE];
    //NamedLinearDS queueDS[MAX_DS_SIZE];

    int stackDS_size = 0;
    //int queueDS_size = 0; 
    
    char hasFreeIndex[3] = {0, 0, 0}; //TBU

    while (!isExit){
        initCLI(); 
        while (!isExit) {
            fgets(command, sizeof(command), stdin);
            command[strcspn(command, "\n")] = '\0';
            commandCLI(&isExit, command, stackDS, &stackDS_size, &hasFreeIndex);
        }
    }

    return 0;
}
