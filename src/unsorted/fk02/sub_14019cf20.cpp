// name: IncRefCount_0x30  // src: GUESS (confidence: low) (single _InterlockedIncrement on a 32-bit field at +0x30; class unknown, looks like an addref)
// Atomically increments the 32-bit counter at offset +0x30.
#include "types/SynchronizedQueue.h"
#include <intrin.h>

extern "C" void sub_14019cf20(SynchronizedQueue* queueObject /* src: GUESS (high) */) {
    _InterlockedIncrement((volatile long*)&queueObject->itemCount);
}
