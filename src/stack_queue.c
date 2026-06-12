#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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

int findDS(NamedLinearDS *DS, int *DS_size, char name[]){
    for (int i = 0; i < *DS_size; i++) {
        if (strcmp(DS[i].name, name) == 0) {
            return i;
        }
    }
    
    return -1;
}

void push(NamedLinearDS *DS, int *DS_size, char name[], int value){
    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Invalid process: Data structure not found");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (!isSizeValid(ds)) {
        printf("Invalid size: Error entry value %d.\n", value);
        return;
    }

    Node *node = malloc(sizeof(Node));

    if (node == NULL) {
        puts("Invalid process: Error creating malloc.");
        return;
    }

    node->value = value;
    
    if (!ds->isStack) {
        if (isEmpty(ds)) {
            node->next = NULL;
            ds->head = node;
            ds->tail = node;
        } else {
            ds->tail->next = node;
            ds->tail = node;
        }
    } else {
        if (isEmpty(ds)) {
            node->next = NULL;
            ds->head = node;
        } else {
            node->next = ds->head;
            ds->head = node;
        }
    }

    ds->size++;
}

void pop(NamedLinearDS *DS, int *DS_size, char name[], int value){ 
    (void)value;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Invalid process: Data structure not found");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("Invalid process: Empty data.");
        return;
    }
    
    Node *node = ds->head;

    ds->head = node->next;

    free(node);
    
    ds->size--;
}

void peek(NamedLinearDS *DS, int *DS_size, char name[], int value){
    (void)value;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Invalid process: Data structure not found");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("Invalid process: Empty data.");
        return;
    }

    printf("The head value is %d\n", ds->head->value);
}

void display(NamedLinearDS *DS, int *DS_size, char name[], int value){
    (void)value;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Invalid process: Data structure not found");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (isEmpty(ds)) {
        puts("Invalid process: Empty data.");
        return;
    }
    
    Node *node = ds->head;

    printf("The values are ");
    for (int i = 0; i < ds->size; i++) {
        printf("%d ", node->value);
        node = node->next;
    }
    printf("\n");
}

void initStack(NamedLinearDS *DS, int *DS_size, char name[], int value){
    (void)value;

    if (*DS_size >= 20) {
        puts("Invalid process: Stack memory is full");
        return;
    }

    LinearDS *stack = malloc(sizeof(LinearDS));
    
    if (stack == NULL) {
        puts("Invalid process: Error creating malloc");
        return;
    }
    
    stack->size = 0;
    stack->sizeMax = 0;
    stack->head = NULL;
    stack->tail = NULL;
    stack->isStack = 1;
    
    strcpy(DS[*DS_size].name, name);
    DS[*DS_size].ds = stack;

    (*DS_size)++;
}

/*TODO: to be update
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
*/
