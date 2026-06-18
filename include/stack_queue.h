#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#define MAX_DS_NAME 50
#define MAX_DS_SIZE 10 

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct LinearDS {
    int size;
    int sizeMax;
    int isStack;
    Node *head;
    Node *tail;
} LinearDS;

typedef struct NamedLinearDS {
    char name[MAX_DS_NAME];
    LinearDS *ds;
} NamedLinearDS;

int isEmpty(LinearDS *data);
int isHasMax(LinearDS *data);
int isSizeValid(LinearDS *data);
int isLenValid(char name[]);

int findDS(NamedLinearDS *DS, int *size, char name[]);

void push(NamedLinearDS *DS, int *size, char name[], int value);
void pop(NamedLinearDS *DS, int *size, char name[], int value);
void peek(NamedLinearDS *DS, int *size, char name[], int value);
void display(NamedLinearDS *DS, int *size, char name[], int value);
void info(NamedLinearDS *DS, int *size, char name[], int value);
void deinit(NamedLinearDS *DS, int *size, char name[], int value);

/* Stack */

void initStack(NamedLinearDS *DS, int *size, char name[], int value);
void initStackWithMax(NamedLinearDS *DS, int *size, char name[], int value);

/* Queue */

void initQueue(NamedLinearDS *DS, int *size, char name[], int value);
void initQueueWithMax(NamedLinearDS *DS, int *size, char name[], int value);

#endif
