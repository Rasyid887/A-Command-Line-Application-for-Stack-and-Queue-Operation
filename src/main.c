#include <stdio.h>
//#include "queue.h"
//#include "stack.h"
#include "stack_queue.h"

int main() {
    //Queue queueA;
    //Queue queueB;

    //Stack stackA;
    //Stack stackB;
    //

    LinearDS stack_1;
    LinearDS stack_2;
    LinearDS queue_1;
    LinearDS queue_2;

    //initQueue(&queueA);
    //entryQueue(&queueA, 10);
    //entryQueue(&queueA, 20);
    //entryQueue(&queueA, 30);
    //entryQueue(&queueA, 40);
    //exitQueue(&queueA);
    //peekQueue(&queueA);
    //displayQueue(&queueA);
    
    //initQueueWithMax(&queueB, 3);
    //entryQueue(&queueB, 11);
    //entryQueue(&queueB, 12);
    //entryQueue(&queueB, 13);
    //exitQueue(&queueB);
    //peekQueue(&queueB);
    //entryQueue(&queueB, 14);
    //displayQueue(&queueB);
    
    //initStackWithMax(&stackB, 3);
    //pushStack(&stackB, 11);
    //pushStack(&stackB, 12);
    //pushStack(&stackB, 13);
    //pushStack(&stackB, 14);
    //popStack(&stackB);
    //peekStack(&stackB);
    //pushStack(&stackB, 14);
    //displayStack(&stackB);

    puts("========= STARTING STACK ========");

    initStack(&stack_1);
    push(&stack_1, 10);
    push(&stack_1, 20);
    push(&stack_1, 30);
    push(&stack_1, 40);
    push(&stack_1, 50);
    pop(&stack_1);
    peek(&stack_1);
    display(&stack_1);

    puts("=========");
    
    initStackWithMax(&stack_2, 3);
    push(&stack_2, 1);
    push(&stack_2, 2);
    push(&stack_2, 3);
    push(&stack_2, 4);
    push(&stack_2, 5);
    pop(&stack_2);
    peek(&stack_2);
    display(&stack_2);
    
    puts("========= STARTING QUEUE ========");

    initQueue(&queue_1);
    push(&queue_1, 10);
    push(&queue_1, 20);
    push(&queue_1, 30);
    push(&queue_1, 40);
    push(&queue_1, 50);
    pop(&queue_1);
    peek(&queue_1);
    display(&queue_1);

    puts("=========");

    initQueueWithMax(&queue_2, 3);
    push(&queue_2, 7);
    push(&queue_2, 8);
    push(&queue_2, 9);
    push(&queue_2, 10);
    push(&queue_2, 11);
    pop(&queue_2);
    peek(&queue_2);
    display(&queue_2);


    return 0;
}
