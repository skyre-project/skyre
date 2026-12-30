// name: DecRefCount  // src: GUESS (confidence: medium) (atomically decrements a dword at +0x30 with no zero check, so it is a refcount release)
// sub_14059e230: atomically decrements dword at +0x30
#include "types/SynchronizedQueue.h"
#include <intrin.h>

extern "C" void sub_14059e230(SynchronizedQueue* self) {
    _InterlockedDecrement((volatile long*)&self->itemCount);
}
