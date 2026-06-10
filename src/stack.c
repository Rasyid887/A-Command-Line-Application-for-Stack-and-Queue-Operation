#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

void initStack(Stack *stack){
    stack->size = 0;
    stack->max = 0;
    stack->top = NULL;
}

void initStackWithMax(Stack *stack, int max){
    stack->size = 0;
    stack->max = max;
    stack->top = NULL;
}

void pushStack(Stack *stack, int value){
    if (!isSSizeInvalid(stack)) {
        printf("Error push value: %d, the stack is full\n", value);
        return;    
    }

    SNode *node = malloc(sizeof(SNode));

    if (node == NULL) {
        puts("Error creating malloc on pushStack()");
        return;
    }

    node->value = value;

    if (isSEmpty(stack)) { 
        node->next = NULL;
        stack->top = node;
    } else {
        node->next = stack->top;
        stack->top = node; 
    }

    stack->size++;
}

void popStack(Stack *stack){
    if (isSEmpty(stack)) {
        puts("Error the stack is empty");
        return;
    }

    SNode *node = stack->top;

    stack->top = node->next;

    free(node);

    stack->size--;
}

void peekStack(Stack *stack){
    if (isSEmpty(stack)) {
        puts("Error the stack is empty");
        return;
    }

    printf("The stack top valie is %d\n", stack->top->value);
}

void displayStack(Stack *stack){
    if (isSEmpty(stack)) {
        puts("Error the stack is empty");
        return;
    }

    SNode *node = stack->top;

    printf("The stack values are ");
    for (int i = 0; i < stack->size; i++) {
        printf("%d ", node->value);
        node = node->next;
    }
    printf("\n");
}

int isSEmpty(Stack *stack){
    return stack->top == NULL;
}

int isSHasMax(Stack *stack){
    return stack->max > 0;
}

int isSSizeInvalid(Stack *stack){
    if (isSHasMax(stack)) {
        return stack->size < stack->max; 
    } else { 
        return 1;
    }
}
