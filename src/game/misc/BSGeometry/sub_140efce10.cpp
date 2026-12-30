// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable[1] destroy on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140efce10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efce10_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140efce10_slot) == 0x8, "Struct_140efce10_slot layout");
}
// sub_140efce10: release a refcounted smart pointer; if last ref, call vtable[1] (destroy).
extern "C" long long sub_140efce10(Struct_140efce10_slot* slot /* src: GUESS (medium) */) {
    long long refCountBefore = 0;  // src: GUESS (medium) - value returned by the atomic decrement
    try {
        NiRefObject* obj = (NiRefObject*)slot->refObject;  // src: GUESS (medium) - pointee of the smart pointer
        if (obj) {
            // refcount is the uint32 at +8, as in NiObject/BSGeometry layouts
            refCountBefore = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, 0xFFFFFFFF);
            if ((int)refCountBefore == 1)
                obj->DeleteThis();  // last reference: vtable slot 1 (destroy)
        }
        return refCountBefore;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
