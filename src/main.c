#include <stdio.h>
#include "queue.h"

int main() {
    Queue queueA;
    Queue queueB;

    initQueue(&queueA);
    entryQueue(&queueA, 10);
    entryQueue(&queueA, 20);
    entryQueue(&queueA, 30);
    entryQueue(&queueA, 40);
    exitQueue(&queueA);
    peekQueue(&queueA);
    displayQueue(&queueA);

    return 0;
}
