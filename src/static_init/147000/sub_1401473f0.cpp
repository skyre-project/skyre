// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, deletes via vtable slot 1 when it hits zero; a smart-pointer rel)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void sub_1401473f0(NiRefObject** pointer) noexcept {
    NiRefObject* object = *pointer;
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        object->DeleteThis();
}
