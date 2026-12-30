// name: ObjectHandle::AssignHandleAndRef  // src: GUESS (confidence: low) (stores int handle at +0, swaps refcounted pointer at +8 refcount +0x28, then releases source ref)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411f5240_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5240_oldObj {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5240_oldObj) == 0x30, "Struct_1411f5240_oldObj layout");
}

namespace {
// Struct_1411f5240_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_newObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5240_newObj) == 0x2C, "Struct_1411f5240_newObj layout");
}

namespace {
// Struct_1411f5240_sourceObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_sourceObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x20];
    int refCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411f5240_sourceObj) == 0x30, "Struct_1411f5240_sourceObj layout");
}

namespace {
// Struct_1411f5240_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f5240_source {
    void* target;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5240_source) == 0x8, "Struct_1411f5240_source layout");
}

namespace {
// Struct_1411f5240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f5240_self {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* target;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f5240_self) == 0x10, "Struct_1411f5240_self layout");
}
// Refcounted pointer holder: stores an int at +0; the object pointer at +8 is retained and the old one released.
extern "C" void* sub_1411f5240(Struct_1411f5240_self* self /* src: GUESS (medium) */, int handle /* src: GUESS (low) */, Struct_1411f5240_source* source /* src: GUESS (medium) */) {
    self->target = 0;
    self->handle = handle;
    Struct_1411f5240_source* sourceSlot = source;  // src: GUESS (medium)
    volatile long decStep = -1;  // src: GUESS (high)
    Struct_1411f5240_newObj* newObj = (Struct_1411f5240_newObj*)sourceSlot->target;  // src: GUESS (medium)
    void* oldObj = self->target;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // Refcount lives at +0x28 of the managed object; take a reference before storing it.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        self->target = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_1411f5240_oldObj*)oldObj)->refCount, decStep) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    Struct_1411f5240_sourceObj* sourceObj = (Struct_1411f5240_sourceObj*)sourceSlot->target;  // src: GUESS (medium)
    // Drop the reference held by the source slot once the new pointer is stored.
    if (sourceObj && _InterlockedExchangeAdd((volatile long*)&sourceObj->refCount, decStep) == 1)
        ((PolymorphicObject*)sourceObj)->DeletingDtor(1);
    return self;  // src: GUESS (low)
}
