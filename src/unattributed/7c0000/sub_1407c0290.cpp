// name: ReleaseRefHandle  // src: GUESS (confidence: low) (decrements refcount at self+0x38 with InterlockedExchangeAdd, clears slot, calls release vcall at co)
// Releases the refcounted handle at self+0x38 (with an inner vcall at +0x30), then re-checks the slot.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1407c0290_slotObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c0290_slotObj {
    unsigned char _pad_0[0x30];
    void* innerObj;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c0290_slotObj) == 0x38, "Struct_1407c0290_slotObj layout");
}

namespace {
// Struct_1407c0290_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407c0290_self {
    unsigned char _pad_0[0x38];
    void* heldRef;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c0290_self) == 0x40, "Struct_1407c0290_self layout");
}

extern "C" long long sub_1407c0290(Struct_1407c0290_self* self /* src: GUESS (medium) */) {
    long long ret;  // src: GUESS (low)
    Struct_1407c0290_slotObj* slotObj = (Struct_1407c0290_slotObj*)self->heldRef;  // src: GUESS (medium)
    if (slotObj) {
        char* innerObj = (char*)slotObj->innerObj;  // src: GUESS (low)
        if (innerObj)
            ret = (*(long long (**)(void*, void*))(*(char**)innerObj + 0x1c0))(innerObj, slotObj);
        volatile long* refCounted = (volatile long*)self->heldRef;  // src: GUESS (medium)
        if (refCounted) {
            // Drop the slot first, then release our reference.
            self->heldRef = 0;
            ret = _InterlockedExchangeAdd(refCounted + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCounted)->DeleteThis)((void*)refCounted);
        }
    }
    volatile long* refCountedOuter = (volatile long*)self->heldRef;  // src: GUESS (medium)
    if (refCountedOuter) {
        if (_InterlockedExchangeAdd(refCountedOuter + 2, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCountedOuter)->DeleteThis)((void*)refCountedOuter);
    }
    return ret;  // src: GUESS (low)
}
