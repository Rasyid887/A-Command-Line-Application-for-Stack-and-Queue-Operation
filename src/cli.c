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
    {"initStackWithMax", initStackWithMax},
    {"initQueue", initQueue},
    {"initQueueWithMax", initQueueWithMax},
    {"deinit", deinit},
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
    char exitCommand[10];
    
EXIT:
    printf("Are you sure? (Y/n) ");
    fgets(exitCommand, sizeof(exitCommand), stdin);
    exitCommand[strcspn(exitCommand, "\n")] = '\0';

    if ((strcmp(exitCommand, "Y") == 0) || (strcmp(exitCommand, "y") == 0)) {
        puts("\nThank You!\n");
        
        *isExit = 1;
    } else if ((strcmp(exitCommand, "N") == 0) || (strcmp(exitCommand, "n") == 0)) {
        return;
    } else {
        puts("Invalid input");
        goto EXIT;
    }    
}

void byeCLI(int *isExit){
    *isExit = 1;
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

void commandCLI(int *isExit, char command[], NamedLinearDS *DS, int *size){
    char *argv[10];
    int argc = 0;
    int value = 0;
    int sign = 0;
    
    parseCLI(command, &argc, argv);

    if (argc == 3) {
        value = atoi(argv[2]);
    } else if (argc > 3) {
        sign = 1;
    }

    for (int i = 0; i < sizeCommands; i++) {
        if (strcmp(commands[i].name, argv[0]) == 0) {
            commands[i].func(DS, size, argv[1], value);
            sign = 1;
        }
    }

    if (strcmp(argv[0], "exit") == 0) {
        exitCLI(isExit);
    } else if (strcmp(argv[0], "bye") == 0) {
        byeCLI(isExit);
    } else if (!sign) {
        puts("Error: invalid command");
        printf(">> ");
    } else {
        printf(">> ");
    }
}
