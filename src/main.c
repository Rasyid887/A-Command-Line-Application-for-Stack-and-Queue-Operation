#include <stdio.h>
#include "queue.h"

int main() {
    Queue queueA;
    Queue queueB;

    //initQueue(&queueA);
    //entryQueue(&queueA, 10);
    //entryQueue(&queueA, 20);
    //entryQueue(&queueA, 30);
    //entryQueue(&queueA, 40);
    //exitQueue(&queueA);
    //peekQueue(&queueA);
    //displayQueue(&queueA);
    
    initQueueWithMax(&queueB, 3);
    entryQueue(&queueB, 11);
    entryQueue(&queueB, 12);
    entryQueue(&queueB, 13);
    exitQueue(&queueB);
    peekQueue(&queueB);
    entryQueue(&queueB, 14);
    displayQueue(&queueB);

    return 0;
}
