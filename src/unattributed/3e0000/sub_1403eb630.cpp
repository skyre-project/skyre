#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1403eb630_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb630_slot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb630_slot) == 0x8, "Struct_1403eb630_slot layout");
}

namespace {
// Struct_1403eb630_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403eb630_obj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403eb630_obj) == 0xC, "Struct_1403eb630_obj layout");
}

// name: sub_1403eb630 release refcounted smart pointer  // src: GUESS (confidence: high) (decrement at +8, destroy via vtable[1])
// Release a refcounted smart-pointer slot: decrement refcount at +8, call vtable[1] (destroy) when it hits zero.
extern "C" __int64 sub_1403eb630(Struct_1403eb630_slot* slot /* src: GUESS (high) */) {
    volatile Struct_1403eb630_obj* obj;  // src: GUESS (medium)
    __int64 oldRefCount;  // src: GUESS (medium)
    try {
        obj = (Struct_1403eb630_obj*)slot->heldRef;
        if (obj) {
            oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)oldRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&obj->unk00)->DeleteThis)(&obj->unk00);
        }
        return oldRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
