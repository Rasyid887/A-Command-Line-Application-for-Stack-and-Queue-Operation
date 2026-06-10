#ifndef QUEUE_H
#define QUEUE_H

typedef struct QNode {
	int value;
	struct QNode *next;
} QNode;

typedef struct Queue {
	int size;
    int max;
	QNode *front;
	QNode *back;
} Queue;

void initQueue(Queue *queue);
void initQueueWithMax(Queue *queue, int max);
void entryQueue(Queue *queue, int value);
void exitQueue(Queue *queue);
void peekQueue(Queue *queue);
void displayQueue(Queue *queue);

int isQEmpty(Queue *queue);
int isQHasMax(Queue *queue);
int isQSizeInvalid(Queue *queue);

#endif
