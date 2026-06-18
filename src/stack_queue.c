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

int isLenValid(char name[]){
    return strlen(name) < 15;
}

int findDS(NamedLinearDS *DS, int *size, char name[]){
    for (int i = 0; i < *size; i++) {
        if (strcmp(DS[i].name, name) == 0) {
            return i;
        }
    }
    
    return -1;
}

void push(NamedLinearDS *DS, int *size, char name[], int value){ 
    int index = findDS(DS, size, name);

    if (index == -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (!isSizeValid(ds)) {
        printf("\n  Error: data structure is full, can't entry value %d\n\n", value);
        return;
    }

    Node *node = malloc(sizeof(Node));

    if (node == NULL) {
        puts("\n  Error: invalid process in creating malloc.\n");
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

void pop(NamedLinearDS *DS, int *size, char name[], int value){ 
    (void)value;

    int index = findDS(DS, size, name);

    if (index == -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("\n  Error: empty data\n");
        return;
    }
    
    Node *node = ds->head;

    ds->head = node->next;

    free(node);
    
    ds->size--;
}

void peek(NamedLinearDS *DS, int *size, char name[], int value){
    (void)value;

    int index = findDS(DS, size, name);

    if (index == -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("\n  Error: empty data\n");
        return;
    }

    printf("\n  The head value is %d\n\n", ds->head->value);
}

void display(NamedLinearDS *DS, int *size, char name[], int value){
    (void)value;

    int index = findDS(DS, size, name);

    if (index == -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (isEmpty(ds)) {
        puts("\n  Error: empty data\n");
        return;
    }
    
    Node *node = ds->head;

    printf("\n  The values are ");
    for (int i = 0; i < ds->size; i++) {
        printf("%d ", node->value);
        node = node->next;
    }
    printf("\n\n");
}

void info(NamedLinearDS *DS, int *size, char name[], int value){
    (void)name;
    (void)value; 
    
    char type[10];
    char max[10];

    printf("\n");
    printf("  %-20s %-20s %-20s %s\n", "Name", "Type", "Size", "Max");
    printf("  -------------------------------------------------------------------------\n");
    for (int i = 0; i < *size; i++) {
        if (DS[i].ds->isStack) {
            strcpy(type, "Stack");
        } else {
            strcpy(type, "Queue");
        }

        if (DS[i].ds->sizeMax) {
            sprintf(max, "%d", DS[i].ds->sizeMax);
        } else {
            strcpy(max, "-");
        }
        
        printf("  %-20s %-20s %-20d %s\n", DS[i].name, type, DS[i].ds->size, max);
    }
    printf("\n\n");
}

void deinit(NamedLinearDS *DS, int *size, char name[], int value){
    int index = findDS(DS, size, name);

    if (index == -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    LinearDS *ds = DS[index].ds;

    while (!isEmpty(ds)) {
        pop(DS, size, name, value);
    }

    free(ds);

    DS[index].name[0] = '\0';
    DS[index].ds = NULL;

    for (int i = index; i < *size; i++) {
        DS[i] = DS[i+1];
    }

    (*size)--;
}

void initStack(NamedLinearDS *DS, int *size, char name[], int value){
    (void)value;

    if (!isLenValid(name)) {
        puts("\n  Error: to long data structure's name\n");
        return;
    }

    int index = findDS(DS, size, name);

    if (index != -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    if (*size >= MAX_DS_SIZE) {
        puts("\n  Error: memory is full\n");
        return;
    }

    LinearDS *stack = malloc(sizeof(LinearDS));
     
    if (stack == NULL) {
        puts("\n  Error: invalid process in creating malloc.\n");
        return;
    }

    stack->size = 0;
    stack->sizeMax = 0;
    stack->isStack = 1;
    stack->head = NULL;
    stack->tail = NULL;
    
    strcpy(DS[*size].name, name);
    DS[*size].ds = stack;

    (*size)++;
}

void initStackWithMax(NamedLinearDS *DS, int *size, char name[], int value){
    if (!isLenValid(name)) {
        puts("\n  Error: to long data structure's name\n");
        return;
    }

    int index = findDS(DS, size, name);

    if (index != -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }
    
    if (*size >= MAX_DS_SIZE) {
        puts("\n  Error: stack memory is full\n");
        return;
    }

    if (value == 0) {
        puts("\n  Error: invalid value\n");
        return;
    }

    LinearDS *stack = malloc(sizeof(LinearDS));
    
    if (stack == NULL) {
        puts("\n  Error: invalid process in creating malloc.\n");
        return;
    }
    
    stack->size = 0;
    stack->sizeMax = value;
    stack->isStack = 1;
    stack->head = NULL;
    stack->tail = NULL;
    
    strcpy(DS[*size].name, name);
    DS[*size].ds = stack;

    (*size)++;    
}

void initQueue(NamedLinearDS *DS, int *size, char name[], int value){
    (void)value;
    
    if (!isLenValid(name)) {
        puts("\n  Error: to long data structure's name\n");
        return;
    }

    int index = findDS(DS, size, name);

    if (index != -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    if (*size >= MAX_DS_SIZE) {
        puts("\n  Error: queue memory is full\n");
        return;
    }

    LinearDS *queue = malloc(sizeof(LinearDS));
     
    if (queue == NULL) {
        puts("\n  Error: invalid process in creating malloc.\n");
        return;
    }

    queue->size = 0;
    queue->sizeMax = 0;
    queue->isStack = 0;
    queue->head = NULL;
    queue->tail = NULL;
    
    strcpy(DS[*size].name, name);
    DS[*size].ds = queue;

    (*size)++;
}

void initQueueWithMax(NamedLinearDS *DS, int *size, char name[], int value){
    if (!isLenValid(name)) {
        puts("\n  Error: to long data structure's name\n");
        return;
    }

    int index = findDS(DS, size, name);

    if (index != -1) {
        puts("\n  Error: invalid data structure's name\n");
        return;
    }

    if (*size >= MAX_DS_SIZE) {
        puts("\n  Error: queue memory is full\n");
        return;
    }

    if (value == 0) {
        puts("\n  Error: invalid value\n");
        return;
    }

    LinearDS *queue = malloc(sizeof(LinearDS));
     
    if (queue == NULL) {
        puts("\n  Error: invalid process in creating malloc.\n");
        return;
    }

    queue->size = 0;
    queue->sizeMax = value;
    queue->isStack = 0;
    queue->head = NULL;
    queue->tail = NULL;
    
    strcpy(DS[*size].name, name);
    DS[*size].ds = queue;

    (*size)++;
}
