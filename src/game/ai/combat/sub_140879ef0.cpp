// name: MoveRefcountedPtrOut  // src: GUESS (confidence: low) (copies this+0x30 pointer to *out with addref, then clears the member and releases the old ref)
// Copies the refcounted pointer at this+0x30 into *out (addref), then clears this+0x30 and releases the old ref.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140879ef0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879ef0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140879ef0_obj) == 0x10, "Struct_140879ef0_obj layout");
}

namespace {
// Struct_140879ef0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879ef0_out {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140879ef0_out) == 0x8, "Struct_140879ef0_out layout");
}

// Opaque_140879ef0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140879ef0_obj;

namespace {
// Struct_140879ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879ef0_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140879ef0_self) == 0x38, "Struct_140879ef0_self layout");
}

extern "C" void** sub_140879ef0(Struct_140879ef0_self* self /* src: GUESS (high) */, Struct_140879ef0_out* out /* src: GUESS (high) */) {
    out->unk00 = self->unk30;
    Opaque_140879ef0_obj* obj = (Opaque_140879ef0_obj*)self->unk30;  // src: GUESS (medium)
    if (obj)
        _InterlockedIncrement((volatile long*)((Struct_140879ef0_obj*)obj)->refCount);  // addref before publishing
    out->unk00 = obj;
    NiRefObject* old = (NiRefObject*)self->unk30;  // src: GUESS (medium)
    if (old) {
        self->unk30 = 0;
        if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)  // last ref released
            old->DeleteThis();
    }
    return (void**)out;  // src: GUESS (low)
}
