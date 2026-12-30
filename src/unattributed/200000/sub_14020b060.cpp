// name: NiPointer::Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable[1] destroy on last ref, operates on smart-pointer slot)
// Release a refcounted smart pointer: atomic decrement at +8; on last ref call vtable[1].
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14020b060_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020b060_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b060_obj) == 0x10, "Struct_14020b060_obj layout");
}

namespace {
// Struct_14020b060_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020b060_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020b060_slot) == 0x8, "Struct_14020b060_slot layout");
}

extern "C" long long sub_14020b060(Struct_14020b060_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_14020b060_obj* obj = (Struct_14020b060_obj*)slot->refObject;  // src: GUESS (medium) refcounted object held by the smart pointer
        long long ret = 0;  // src: GUESS (low) returned unchanged when the pointer is null
        if (obj) {
            // refcount lives at +8; the interlocked decrement returns the previous value
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)ret == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
