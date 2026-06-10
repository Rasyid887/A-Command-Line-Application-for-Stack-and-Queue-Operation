#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void initQueue(Queue *queue){
    queue->size = 0;
    queue->max = 0;
    queue->front = NULL;
    queue->back = NULL;    
}

void initQueueWithMax(Queue *queue, int max){
    queue->size = 0;
    queue->max = max;
    queue->front = NULL;
    queue->back = NULL;    
}

void entryQueue(Queue *queue, int value){
    if (!isQSizeInvalid(queue)) {
        printf("Error entry value: %d, the queue is full\n", value);
        return;
    }

    QNode *node = malloc(sizeof(QNode));

    if (node == NULL) {
        puts("Error creating malloc on entryQueue()");
        return;
    }

    node->value = value;
    node->next = NULL;

    if (isQEmpty(queue)) {
        queue->front = node;
        queue->back = node;
    } else {
        queue->back->next = node;
        queue->back = node;
    }

    queue->size++;
}

void exitQueue(Queue *queue){
    if (isQEmpty(queue)) {
        puts("Error the queue is empty");
        return;
    }

    QNode *node = queue->front;

    queue->front = node->next;

    if (queue->front == NULL) {
        queue->back = NULL;
    }

    free(node);

    queue->size--;
}

void peekQueue(Queue *queue){
    if (isQEmpty(queue)) {
        puts("Error the queue is empty");
        return;
    }

    printf("The queue front value is %d\n", queue->front->value);
}

void displayQueue(Queue *queue){
    if (isQEmpty(queue)) {
        puts("Error the queue is empty");
        return;
    }

    QNode *node = queue->front;

    printf("The queue values are ");
    for (int i = 0; i < queue->size; i++) {
        printf("%d ", node->value);
        node = node->next;
    }
    printf("\n");
}

int isQEmpty(Queue *queue){
    return queue->front == NULL;
}

int isQHasMax(Queue *queue){
    return queue->max > 0;
}

int isQSizeInvalid(Queue *queue){
    if (isQHasMax(queue)) {
        return queue->size < queue->max;
    } else {
        return 1;
    }
}
