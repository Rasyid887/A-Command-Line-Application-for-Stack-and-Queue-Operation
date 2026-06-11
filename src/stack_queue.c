#include <stdio.h>
#include <stdlib.h>
#include "stack_queue.h"

int isEmpty(LinearDS *data){
    return data->head == NULL;
}

int isHasMax(LinearDS *data){
    return data->sizeMax > 0;
}

int isSizeValid(LinearDS *data){
    if (isHasMax(data)) {
        return data->size < data->sizeMax;
    } else {
        return 1;
    }
}

void push(LinearDS *data, int value){
    if (!isSizeValid(data)) {
        printf("Invalid size: Error entry value %d.\n", value);
        return;
    }

    Node *node = malloc(sizeof(Node));

    if (node == NULL) {
        puts("Invalid process: Error creating malloc.");
        return;
    }

    node->value = value;
    
    if (!data->isStack) {
        if (isEmpty(data)) {
            node->next = NULL;
            data->head = node;
            data->tail = node;
        } else {
            data->tail->next = node;
            data->tail = node;
        }
    } else {
        if (isEmpty(data)) {
            node->next = NULL;
            data->head = node;
        } else {
            node->next = data->head;
            data->head = node;
        }
    }

    data->size++;
}

void pop(LinearDS *data){
    if (isEmpty(data)) {
        puts("Invalid process: Empty data.");
        return;
    }
    
    Node *node = data->head;

    data->head = node->next;

    free(node);
    
    data->size--;
}

void peek(LinearDS *data){
    if (isEmpty(data)) {
        puts("Invalid process: Empty data.");
        return;
    }

    printf("The head value is %d\n", data->head->value);
}

void display(LinearDS *data){
    if (isEmpty(data)) {
        puts("Invalid process: Empty data.");
        return;
    }
    
    Node *node = data->head;

    printf("The values are ");
    for (int i = 0; i < data->size; i++) {
        printf("%d ", node->value);
        node = node->next;
    }
    printf("\n");
}

void initStack(LinearDS *data){
    data->size = 0;
    data->sizeMax = 0;
    data->head = NULL;
    data->tail = NULL;
    data->isStack = 1;
}

void initStackWithMax(LinearDS *data, int sizeMax){
    data->size = 0;
    data->sizeMax = sizeMax;
    data->head = NULL;
    data->tail = NULL;
    data->isStack = 1;
}

void initQueue(LinearDS *data){
    data->size = 0;
    data->sizeMax = 0;
    data->head = NULL;
    data->tail = NULL;
    data->isStack = 0;
}

void initQueueWithMax(LinearDS *data, int sizeMax){
    data->size = 0;
    data->sizeMax = sizeMax;
    data->head = NULL;
    data->tail = NULL;
    data->isStack = 0;
}
