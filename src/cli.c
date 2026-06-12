#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cli.h"

NamedCommand commands[] = {
    //{"help", help},
    //{"list", list},
    {"push", push},
    {"pop", pop},
    {"peek", peek},
    {"display", display},
    {"initStack", initStack},
    //{"initStackWithMax", initStackWithMax},
    //{"initQueue", initQueue},
    //{"initQueueWithMax", initQueueWithMax},
    //TODO: func delete
};

int sizeCommands = sizeof(commands) / sizeof(commands[0]);

void initCLI(){
    puts("============================================");
    puts("===============   WELCOME   ================");
    puts("============================================");
    printf("\n");
    printf(">> ");
}

void exitCLI(int *isExit){
    *isExit = 1;

    //TODO: munculkan pertanyaan dan thank you
}

void parseCLI(char command[], int *argc, char *argv[]){
    int argcp = 0;

    char *token = strtok(command, " ");

    while (token != NULL) {
        argv[argcp++] = token;
        token = strtok(NULL, " ");
    }
    *argc = argcp;
}

void commandCLI(int *isExit, char command[], NamedLinearDS *DS, int *DS_size){
    int argc = 0;
    int value = 0;
    char *argv[10];
    
    parseCLI(command, &argc, argv);

    if (argc == 3) {
        value = atoi(argv[2]);
    }

    for (int i = 0; i < sizeCommands; i++) {
        if (strcmp(commands[i].name, argv[0]) == 0) {
            commands[i].func(DS, DS_size, argv[1], value);
        }
    }

    if (strcmp(argv[0], "exit") == 0) {
        exitCLI(isExit);
    }

    printf(">> ");
}
