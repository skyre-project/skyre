// name: BipedAnim::ReleaseResources  // src: GUESS (confidence: medium) (called from BipedAnim dtor; releases node at +0x70 and two refcounted members at +0x60 and +0x20)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14021ece0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ece0_refA {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14021ece0_refA) == 0x10, "Struct_14021ece0_refA layout");
}

namespace {
// Struct_14021ece0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021ece0_self {
    unsigned char _pad_0[0x20];
    void* refB;                        // 20  src: GUESS (low)
    unsigned char entryQueue[0x38];          // 28  src: GUESS (low)
    void* refA;                        // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    void* modelEntry;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ece0_self) == 0x78, "Struct_14021ece0_self layout");
}
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" void BSTDeque_Clear(void* self);  // 14021eab0

extern "C" void sub_14021ece0(Struct_14021ece0_self* self) {
    BSModelDB_ReleaseEntry(self->modelEntry);
    Struct_14021ece0_refA* refA = (Struct_14021ece0_refA*)self->refA;  // src: GUESS (low)
    if (refA) {
        // Drop one reference; release through the vtable when it was the last.
        if (_InterlockedExchangeAdd((volatile long*)&refA->refCount, -1) == 1)
            ((PolymorphicObject*)refA)->DeletingDtor(1);
    }
    BSTDeque_Clear(&self->entryQueue);
    NiRefObject* refB = (NiRefObject*)self->refB;  // src: GUESS (low)
    if (refB) {
        // Same refcount release, using the vtable's slot 1 destructor.
        if (_InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
            refB->DeleteThis();
    }
}
