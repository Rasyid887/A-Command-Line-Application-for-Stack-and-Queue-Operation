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

void push(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){ 
    if (value == 0) {
        puts("Error: invalid value");
        return;
    }
    
    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (!isSizeValid(ds)) {
        printf("Error: data structure is full, can't entry value %d\n", value);
        return;
    }

    Node *node = malloc(sizeof(Node));

    if (node == NULL) {
        puts("Error: invalid process in creating malloc.");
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

void pop(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){ 
    (void)value;
    (void)hasFreeIndex;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("Error: empty data");
        return;
    }
    
    Node *node = ds->head;

    ds->head = node->next;

    free(node);
    
    ds->size--;
}

void peek(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    (void)value;
    (void)hasFreeIndex;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    LinearDS *ds = DS[index].ds;

    if (isEmpty(ds)) {
        puts("Error: empty data");
        return;
    }

    printf("The head value is %d\n", ds->head->value);
}

void display(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    (void)value;
    (void)hasFreeIndex;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    LinearDS *ds = DS[index].ds;
    
    if (isEmpty(ds)) {
        puts("Error: empty data");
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

void initStack(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    (void)value;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    if (*DS_size >= MAX_DS_SIZE) {
        puts("Error: stack memory is full");
        return;
    }

    LinearDS *stack = malloc(sizeof(LinearDS));
     
    if (stack == NULL) {
        puts("Error: invalid process in creating malloc.");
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

void initStackWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }
    
    if (*DS_size >= MAX_DS_SIZE) {
        puts("Error: stack memory is full");
        return;
    }

    if (value == 0) {
        puts("Error: invalid value");
        return;
    }

    LinearDS *stack = malloc(sizeof(LinearDS));
    
    if (stack == NULL) {
        puts("Error: invalid process in creating malloc.");
        return;
    }
    
    stack->size = 0;
    stack->sizeMax = value;
    stack->head = NULL;
    stack->tail = NULL;
    stack->isStack = 1;
    
    strcpy(DS[*DS_size].name, name);
    DS[*DS_size].ds = stack;

    (*DS_size)++;    
}

void initQueue(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    (void)value;

    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    if (*DS_size >= MAX_DS_SIZE) {
        puts("Error: queue memory is full");
        return;
    }

    LinearDS *queue = malloc(sizeof(LinearDS));
     
    if (queue == NULL) {
        puts("Error: invalid process in creating malloc.");
        return;
    }

    queue->size = 0;
    queue->sizeMax = 0;
    queue->head = NULL;
    queue->tail = NULL;
    queue->isStack = 0;
    
    strcpy(DS[*DS_size].name, name);
    DS[*DS_size].ds = queue;

    (*DS_size)++;
}

void initQueueWithMax(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    if (*DS_size >= MAX_DS_SIZE) {
        puts("Error: queue memory is full");
        return;
    }

    if (value == 0) {
        puts("Error: invalid value");
        return;
    }

    LinearDS *queue = malloc(sizeof(LinearDS));
     
    if (queue == NULL) {
        puts("Error: invalid process in creating malloc.");
        return;
    }

    queue->size = 0;
    queue->sizeMax = value;
    queue->head = NULL;
    queue->tail = NULL;
    queue->isStack = 0;
    
    strcpy(DS[*DS_size].name, name);
    DS[*DS_size].ds = queue;

    (*DS_size)++;
}

void del(NamedLinearDS *DS, int *DS_size, char name[], int value, int *hasFreeIndex){
    int index = findDS(DS, DS_size, name);

    if (index == -1) {
        puts("Error: invalid data structure's name");
        return;
    }

    LinearDS *ds = DS[index].ds;

    while (!isEmpty(ds)) {
        pop(DS, DS_size, name, value);
    }

    free(ds);

    DS[index].name[0] = '\0';
    DS[index].ds = NULL;

    //TODO: butuh fungsi buat mengganti stackDS_size menjadi yang digunakan sekarang. Lalu memberi satu sinyal sehingga ketika init nanti ditentukan apakah dikembalikan ke DS_size seharusnya atau melakukan ++
}
