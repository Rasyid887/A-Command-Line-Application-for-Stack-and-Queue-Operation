#ifndef CLI_H
#define CLI_H

#include "stack_queue.h"

typedef void (*funcCommand)(NamedLinearDS *, int *, char *, int);

typedef struct NamedCommand {
    funcCommand func;
    char name[20];
    char usage[50];
    char desc[100];
} NamedCommand;

void initCLI();
void exitCLI();
void parseCLI(char command[], int *argc, char *argv[]);
void commandCLI(int *isExit, char command[], NamedLinearDS *DS, int *size);
void help(NamedLinearDS *DS, int *size, char name[], int value);

#endif
