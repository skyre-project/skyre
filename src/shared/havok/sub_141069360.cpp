// name: NiPointer::operator=  // src: GUESS (confidence: medium) (refcount inc on new, dec on old, release at 0)
#include "types/bhkShape.h"
#include <intrin.h>

namespace {
// Struct_141069360_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141069360_slot {
    void* referencedObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141069360_slot) == 0x8, "Struct_141069360_slot layout");
}

extern "C" void** sub_141069360(Struct_141069360_slot* slot /* src: GUESS (medium) */, bhkShape* obj /* src: GUESS (medium) */) {
    bhkShape* oldObj = (bhkShape*)slot->referencedObject;  // src: GUESS (high)
    if (oldObj != obj) {
        // _refCount lives at +8 on the object
        if (obj)
            _InterlockedIncrement((volatile long*)&obj->_refCount);
        slot->referencedObject = obj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return (void**)slot;  // src: GUESS (low)
}
