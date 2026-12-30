// name: SynchronizedPriorityQueue::GetField14  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
#include "types/SynchronizedPriorityQueue.h"

extern "C" unsigned int sub_14019ccf0(SynchronizedPriorityQueue* self) {
    return self->entryCount;
}
