#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

#define MAX_DS_NAME 50
#define MAX_DS_SIZE 20

typedef struct Node {
    int value;
    struct Node *next;
} Node;

typedef struct LinearDS {
    char name[MAX_DS_NAME];
    int size;
    int sizeMax;
    int isStack;
    struct LinearDS *next;
    struct LinearDS *prev;
    Node *head;
    /* Used only in queue */
    Node *tail;
} LinearDS;

typedef struct NamedLinearDS {
    char name[MAX_DS_NAME];
    LinearDS *ds;
} NamedLinearDS;

int isEmpty(LinearDS *data);
int isHasMax(LinearDS *data);
int isSizeValid(LinearDS *data);

int findDS(NamedLinearDS *DS, int *DS_size, char name[]);

void push(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);
void pop(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);
void peek(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);
void display(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);

/* Stack */

void initStack(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);
void initStackWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);

/* Queue */

void initQueue(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);
void initQueueWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);

void del(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex);

#endif
