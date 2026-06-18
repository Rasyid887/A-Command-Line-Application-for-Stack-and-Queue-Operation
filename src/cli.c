#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cli.h"

NamedCommand commands[] = {
    {help, "help", "help", "Show available commands"},
    {info, "info", "info", "Show available data structures"},
    {push, "push", "push <name> <value>", "Push value to data strcuture"},
    {pop, "pop", "pop <name>", "Pop head value from data strcuture"},
    {peek, "peek", "peek <name>", "Show head value from data strcuture"},
    {display, "display", "display <name>", "Display all value"},
    {initStack, "initStack", "initStack <name>", "Create stack"},
    {initStackWithMax, "initStackWithMax", "initStackWithMax <name> <value>", "Create stack with maximum size"},
    {initQueue, "initQueue", "initQueue <name>", "Create queue"},
    {initQueueWithMax, "initQueueWithMax", "initQueueWithMax <name> <value>", "Create queue with maximum size"},
    {deinit, "deinit", "deinit <name>", "Delete data structure"},
};

int sizeCommands = sizeof(commands) / sizeof(commands[0]);

void initCLI(){
    puts("==========================================================================");
    puts("==============================   WELCOME   ===============================");
    puts("==========================================================================");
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
        puts("\n  Thank You!\n");
        
        *isExit = 1;
    } else if ((strcmp(exitCommand, "N") == 0) || (strcmp(exitCommand, "n") == 0)) {
        printf(">> ");
        return;
    } else {
        printf("Invalid input. ");
        goto EXIT;
    }    
}

void byeCLI(int *isExit){
    *isExit = 1;
    printf("\n");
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
        puts("\n  Error: invalid command\n");
        printf(">> ");
    } else {
        printf(">> ");
    }
}

void help(NamedLinearDS *DS, int *size, char name[], int value){
    (void)DS;
    (void)size;
    (void)name;
    (void)value;
    
    printf("\n");
    printf("  %-20s %-35s %s\n", "Command", "Usage", "Description");
    printf("  -------------------------------------------------------------------------\n");
    for (int i = 0; i < sizeCommands; i++) {
        printf("  %-20s %-35s %s\n", commands[i].name, commands[i].usage, commands[i].desc);
    }
    printf("  %-20s %-35s %s\n", "exit", "exit", "Exit from program");
    printf("  %-20s %-35s %s\n", "bye", "bye", "Direct exit from program");
    printf("\n\n");
}
