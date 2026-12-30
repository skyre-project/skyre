// name: NiPointer_ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vfunc[1] when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14021ec50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ec50_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ec50_slot) == 0x8, "Struct_14021ec50_slot layout");
}

// sub_14021ec50: lock-free refcount release of *slot; if last ref, call vfunc[1] (deleting dtor).
extern "C" long long sub_14021ec50(Struct_14021ec50_slot* slot /* src: GUESS (medium) */) {
    long long refCountBefore;  // src: GUESS (high) (holds the value returned by InterlockedExchangeAdd)
    try {
        volatile long* obj = (volatile long*)slot->refObject;  // src: GUESS (medium) (object whose refcount sits at +8)
        if (obj) {
            // refcount is at offset 8 (obj + 2 longs); decrement and fetch previous value
            refCountBefore = (unsigned)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)refCountBefore == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return refCountBefore;  // src: GUESS (low)
}
