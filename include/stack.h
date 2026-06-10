#ifndef STACK_H
#define STACK_H

typedef struct SNode {
    int value;
    struct SNode *next;
} SNode;

typedef struct Stack {
    int size;
    int max;
    SNode *top;
} Stack;

void initStack(Stack *stack);
void initStackWithMax(Stack *stack, int max);
void pushStack(Stack *stack, int value);
void popStack(Stack *stack);
void peekStack(Stack *stack);
void displayStack(Stack *stack);
int isSEmpty(Stack *stack);
int isSHasMax(Stack *stack);
int isSSizeInvalid(Stack *stack);

#endif
