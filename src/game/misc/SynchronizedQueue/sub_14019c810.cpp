// name: SynchronizedQueue::DecrementCount  // src: GUESS (confidence: low) (single interlocked decrement of a field at +0x14; no check, no caller context)
// sub_14019c810: atomically decrement refcount/counter at +0x14
#include "types/SynchronizedPriorityQueue.h"
#include <intrin.h>

extern "C" void sub_14019c810(SynchronizedPriorityQueue* self /* src: GUESS (high) */) {
    // Interlocked so the count stays correct across threads.
    _InterlockedDecrement((volatile long*)&self->entryCount);
}
