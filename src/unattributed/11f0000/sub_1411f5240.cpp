// name: ObjectHandle::AssignHandleAndRef  // src: GUESS (confidence: low) (stores int handle at +0, swaps refcounted pointer at +8 refcount +0x28, then releases source ref)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411f5240_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5240_oldObj {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f5240_oldObj) == 0x30, "Struct_1411f5240_oldObj layout");
}

namespace {
// Struct_1411f5240_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_newObj {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1411f5240_newObj) == 0x2C, "Struct_1411f5240_newObj layout");
}

namespace {
// Struct_1411f5240_sourceObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_sourceObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f5240_sourceObj) == 0x30, "Struct_1411f5240_sourceObj layout");
}

namespace {
// Struct_1411f5240_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_source {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411f5240_source) == 0x8, "Struct_1411f5240_source layout");
}

namespace {
// Struct_1411f5240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f5240_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1411f5240_self) == 0x10, "Struct_1411f5240_self layout");
}
// Refcounted pointer holder: stores an int at +0; the object pointer at +8 is retained and the old one released.
extern "C" void* sub_1411f5240(Struct_1411f5240_self* self /* src: GUESS (medium) */, int handle /* src: GUESS (low) */, Struct_1411f5240_source* source /* src: GUESS (medium) */) {
    self->unk08 = 0;
    self->unk00 = handle;
    Struct_1411f5240_source* sourceSlot = source;  // src: GUESS (medium)
    volatile long decStep = -1;  // src: GUESS (high)
    Struct_1411f5240_newObj* newObj = (Struct_1411f5240_newObj*)sourceSlot->unk00;  // src: GUESS (medium)
    void* oldObj = self->unk08;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // Refcount lives at +0x28 of the managed object; take a reference before storing it.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->unk28);
        self->unk08 = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_1411f5240_oldObj*)oldObj)->unk28, decStep) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    Struct_1411f5240_sourceObj* sourceObj = (Struct_1411f5240_sourceObj*)sourceSlot->unk00;  // src: GUESS (medium)
    // Drop the reference held by the source slot once the new pointer is stored.
    if (sourceObj && _InterlockedExchangeAdd((volatile long*)&sourceObj->unk28, decStep) == 1)
        ((PolymorphicObject*)sourceObj)->DeletingDtor(1);
    return self;  // src: GUESS (low)
}
