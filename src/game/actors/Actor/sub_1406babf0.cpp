// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (refcount decrement, deleter at vtable[1] on zero)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_1406babf0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406babf0_slot {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1406babf0_slot) == 0x8, "Struct_1406babf0_slot layout");
}
// Release a refcounted object held through a smart-pointer slot; invoke vtable[1] (deleter) when the count drops to zero.
extern "C" long long sub_1406babf0(Struct_1406babf0_slot* slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = (volatile long*)slot->refTarget;  // src: GUESS (medium)
        long long prevCount = 0;  // src: GUESS (medium)
        if (refObj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)((void*)refObj))->DeleteThis)((void*)refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
