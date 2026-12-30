// SynchronizedPriorityQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedPriorityQueue.h
#include "types/SynchronizedPriorityQueue.h"
#include <intrin.h>

// sub_14019cf10  name: SynchronizedPriorityQueue::IncRefCount  // src: GUESS (confidence: low) (single interlocked increment on a 32-bit field at +0x14; owning class unclear)
// sub_14019cf10: Atomically increments the 32-bit reference count at +0x14.
void SynchronizedPriorityQueue::IncRefCount() {
    SKD_FN(14019cf10);
    _InterlockedIncrement((volatile long*)&this->entryCount);
}
