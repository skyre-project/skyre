// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it hits zero)
// Release a refcounted pointer held in *slot; if the count drops to zero, call its vtable slot 1.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14040e9c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14040e9c0_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14040e9c0_slot) == 0x8, "Struct_14040e9c0_slot layout");
}

extern "C" long long sub_14040e9c0(Struct_14040e9c0_slot* slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = (volatile long*)slot->unk00;  // src: GUESS (medium)
        long long prevCount;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the interlocked decrement returns the previous value
            prevCount = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
