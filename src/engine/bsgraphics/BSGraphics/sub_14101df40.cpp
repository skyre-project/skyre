// name: BSGraphics::ReleaseRefCountedMembers  // src: GUESS (confidence: low) (releases 13 refcounted pointer slots at fixed offsets, nulling each before decrement and destroying )
// sub_14101df40: release 13 refcounted member pointers of a Scaleform-style object (null, xadd -1, dtor on zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14101df40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14101df40_self_2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14101df40_self_2) == 0x8, "Struct_14101df40_self_2 layout");
}

namespace {
// Struct_14101df40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101df40_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x58];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14101df40_self) == 0xB8, "Struct_14101df40_self layout");
}

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

// Clears the slot before dropping the reference so the object is not released twice.
__forceinline void release_slot(void** slot /* src: GUESS (medium) */) {
    RefObj* refObj = (RefObj*)*slot;  // src: GUESS (medium)
    if (refObj) {
        *slot = 0;
        if (_InterlockedExchangeAdd(&refObj->rc, -1) == 1)
            ((NiRefObject*)refObj)->DeleteThis();
    }
}
}

extern "C" void sub_14101df40(Struct_14101df40_self* self) {
    release_slot((void**)&self->unk70);
    release_slot(&((Struct_14101df40_self_2*)self)->unk00);
    release_slot((void**)&self->unk08);
    release_slot((void**)&self->unk10);
    release_slot((void**)&self->unk18);
    release_slot((void**)&self->unk88);
    release_slot((void**)&self->unk90);
    release_slot((void**)&self->unk80);
    release_slot((void**)&self->unk98);
    release_slot((void**)&self->unkA0);
    release_slot((void**)&self->unk78);
    release_slot((void**)&self->unkA8);
    release_slot((void**)&self->unkB0);
}
