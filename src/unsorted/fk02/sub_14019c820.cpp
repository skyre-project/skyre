// name: RefCounted_DecRef  // src: GUESS (confidence: medium) (interlocked decrement of a 32-bit field at offset 0x30, no return value, refcount pattern)
// sub_14019c820: atomically decrements the 32-bit counter at offset 0x30
#include "types/SynchronizedQueue.h"
#include <intrin.h>

extern "C" void sub_14019c820(SynchronizedQueue* queue /* src: GUESS (medium) */) {
    _InterlockedDecrement((volatile long*)&queue->itemCount);
}
