// name: bhkCompressedMeshShape::ClearDataRef  // src: GUESS (confidence: medium) (clears the refcounted pointer at self+8, decrements its refcount, and calls vtbl[1] on last release)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410ab780_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ab780_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ab780_ref) == 0x10, "Struct_1410ab780_ref layout");
}

namespace {
// Struct_1410ab780_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ab780_ref2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410ab780_ref2) == 0x10, "Struct_1410ab780_ref2 layout");
}

namespace {
// Struct_1410ab780_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ab780_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1410ab780_self) == 0x10, "Struct_1410ab780_self layout");
}
// sub_1410ab780: release refcounted pointer at +8 (clear slot, drop ref, dispatch vtbl[1] on last ref), then release again if still set.
extern "C" __int64 sub_1410ab780(Struct_1410ab780_self* self /* src: GUESS (medium) */) {
    Struct_1410ab780_ref* ref = (Struct_1410ab780_ref*)self->unk08;  // src: GUESS (medium) refcounted object held at +8
    __int64 result = 0;  // src: GUESS (low) return value of the last release
    if (ref) {
        self->unk08 = 0;  // clear the slot before dropping the reference
        result = (unsigned)_InterlockedExchangeAdd((volatile long*)&ref->unk08, -1);
        if ((int)result == 1)
            result = ((long long (*)(char*))(*(const NiRefObject_vtbl**)ref)->DeleteThis)((char*)ref);  // last ref: vtbl[1] (DeleteThis)
    }
    Struct_1410ab780_ref2* ref2 = (Struct_1410ab780_ref2*)self->unk08;  // src: GUESS (low) slot re-read in case it was repopulated
    if (ref2) {
        if (_InterlockedExchangeAdd((volatile long*)&ref2->unk08, -1) == 1)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)ref2)->DeleteThis)((char*)ref2);
    }
    return result;
}
