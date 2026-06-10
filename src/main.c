#include <stdio.h>
#include "queue.h"
#include "stack.h"

int main() {
    //Queue queueA;
    //Queue queueB;

    //Stack stackA;
    Stack stackB;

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
    
    initStackWithMax(&stackB, 3);
    pushStack(&stackB, 11);
    pushStack(&stackB, 12);
    pushStack(&stackB, 13);
    pushStack(&stackB, 14);
    popStack(&stackB);
    peekStack(&stackB);
    //pushStack(&stackB, 14);
    displayStack(&stackB);


    return 0;
}
