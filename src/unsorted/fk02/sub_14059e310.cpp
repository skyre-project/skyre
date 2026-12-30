// name: NiRefObject::IncRefCount  // src: GUESS (confidence: medium) (single _InterlockedIncrement on a 32-bit field at +0x30; standard Gamebryo AddRef pattern)
// sub_14059e310: atomically increments the 32-bit reference count at +0x30
#include "types/SynchronizedQueue.h"
#include <intrin.h>

extern "C" void sub_14059e310(SynchronizedQueue* object /* src: GUESS (medium) */) {
    _InterlockedIncrement((volatile long*)&object->itemCount);
}
