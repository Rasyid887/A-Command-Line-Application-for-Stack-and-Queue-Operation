#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#define MAX_DS_NAME 50
#define MAX_DS_SIZE 20

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct LinearDS {
    int size;
    int sizeMax;
    Node *head;
    Node *tail;
    int isStack;
} LinearDS;

typedef struct NamedLinearDS {
    char name[MAX_DS_NAME];
    LinearDS *ds;
} NamedLinearDS;

int isEmpty(LinearDS *data);
int isHasMax(LinearDS *data);
int isSizeValid(LinearDS *data);

int findDS(NamedLinearDS *DS, int *DS_size, char name[]);

void push(NamedLinearDS *DS, int *DS_size, char name[], int value);
void pop(NamedLinearDS *DS, int *DS_size, char name[], int value);
void peek(NamedLinearDS *DS, int *DS_size, char name[], int value);
void display(NamedLinearDS *DS, int *DS_size, char name[], int value);

/* Stack */

void initStack(NamedLinearDS *DS, int *DS_size, char name[], int value);
void initStackWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value);

/* Queue */

void initQueue(NamedLinearDS *DS, int *DS_size, char name[], int value);
void initQueueWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value);

void del(NamedLinearDS *DS, int *DS_size, char name[], int value);

#endif
