#ifndef STACK_QUEUE_H
#define STACK_QUEUE_H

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

int isEmpty(LinearDS *data);
int isHasMax(LinearDS *data);
int isSizeValid(LinearDS *data);

void push(LinearDS *data, int value);
void pop(LinearDS *data);
void peek(LinearDS *data);
void display(LinearDS *data);

/* Stack */

void initStack(LinearDS *data);
void initStackWithMax(LinearDS *stack, int sizeMax);

/* Queue */

void initQueue(LinearDS *queue);
void initQueueWithMax(LinearDS *queue, int sizeMax);

#endif
