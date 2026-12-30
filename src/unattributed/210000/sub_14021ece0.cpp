// name: BipedAnim::ReleaseResources  // src: GUESS (confidence: medium) (called from BipedAnim dtor; releases node at +0x70 and two refcounted members at +0x60 and +0x20)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14021ece0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ece0_refA {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14021ece0_refA) == 0x10, "Struct_14021ece0_refA layout");
}

namespace {
// Struct_14021ece0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021ece0_self {
    unsigned char _pad_0[0x20];
    void* refB;                        // 20  src: GUESS (low)
    unsigned char unk28[0x38];          // 28
    void* refA;                        // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_14021ece0_self) == 0x78, "Struct_14021ece0_self layout");
}
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void BSTDeque_Clear(void* self);  // 14021eab0

extern "C" void sub_14021ece0(Struct_14021ece0_self* self) {
    BSModelDB_ReleaseEntry(self->unk70);
    Struct_14021ece0_refA* refA = (Struct_14021ece0_refA*)self->refA;  // src: GUESS (low)
    if (refA) {
        // Drop one reference; release through the vtable when it was the last.
        if (_InterlockedExchangeAdd((volatile long*)&refA->unk08, -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
    BSTDeque_Clear(&self->unk28);
    NiRefObject* refB = (NiRefObject*)self->refB;  // src: GUESS (low)
    if (refB) {
        // Same refcount release, using the vtable's slot 1 destructor.
        if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
            refB->DeleteThis();
    }
}
