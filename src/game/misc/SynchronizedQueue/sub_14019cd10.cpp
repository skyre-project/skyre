// name: SynchronizedQueue::GetField30  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
#include "types/SynchronizedQueue.h"

extern "C" unsigned int sub_14019cd10(SynchronizedQueue* self) {
    return self->itemCount;
}
