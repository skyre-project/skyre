// name: RefCounted_Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable[1] on last ref)
// Release a refcounted object held via *slot: atomic decrement at +8; on last ref call vtable[1].
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404d30e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d30e0_obj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d30e0_obj) == 0xC, "Struct_1404d30e0_obj layout");
}
extern "C" long long sub_1404d30e0(volatile long** slot /* src: GUESS (medium) */) {
    volatile Struct_1404d30e0_obj* obj;  // src: GUESS (medium)
    long long prevRefCount;  // src: GUESS (medium)
    try {
        obj = (Struct_1404d30e0_obj*)*slot;
        if (obj) {
            // Atomic decrement of the refcount at +8; returns the previous value.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&obj->unk00)->DeleteThis)(&obj->unk00);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
