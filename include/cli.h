#ifndef CLI_H
#define CLI_H

#include "stack_queue.h"

typedef void (*funcCommand)(NamedLinearDS *, int *, char *, int, int *);

typedef struct NamedCommand {
    char name[30];
    funcCommand func;
} NamedCommand;

void initCLI();
void exitCLI();
void parseCLI(char command[], int *argc, char *argv[]);
void commandCLI(int *isExit, char command[], NamedLinearDS *DS, int *DS_size, int *hasFreeIndex);

#endif
