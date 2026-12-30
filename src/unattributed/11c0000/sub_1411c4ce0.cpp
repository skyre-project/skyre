// name: ReleaseRefcountedMembers  // src: GUESS (confidence: medium) (decrements refcounts at self+0x48 and self+0x20, calls vtbl[0] on last ref; owning class unknown)
// sub_1411c4ce0: release two refcounted members (self+0x48, self+0x20); each calls vtbl[0](obj,1) on last ref.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411c4ce0_refAt20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4ce0_refAt20 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c4ce0_refAt20) == 0x10, "Struct_1411c4ce0_refAt20 layout");
}

namespace {
// Struct_1411c4ce0_refAt48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4ce0_refAt48 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411c4ce0_refAt48) == 0x10, "Struct_1411c4ce0_refAt48 layout");
}

namespace {
// Struct_1411c4ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c4ce0_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x20];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_1411c4ce0_self) == 0x50, "Struct_1411c4ce0_self layout");
}

extern "C" void sub_1411c4ce0(Struct_1411c4ce0_self* self) {
    Struct_1411c4ce0_refAt48* refAt48 = (Struct_1411c4ce0_refAt48*)self->unk48;  // src: GUESS (low) (named by offset 0x48)
    if (refAt48) {
        if (_InterlockedExchangeAdd((volatile long*)&refAt48->refCount, -1) == 1)
            ((PolymorphicObject*)refAt48)->DeletingDtor(1);
    }
    Struct_1411c4ce0_refAt20* refAt20 = (Struct_1411c4ce0_refAt20*)self->unk20;  // src: GUESS (low) (named by offset 0x20)
    if (refAt20) {
        if (_InterlockedExchangeAdd((volatile long*)&refAt20->refCount, -1) == 1)
            ((PolymorphicObject*)refAt20)->DeletingDtor(1);
    }
}
