// name: ReleaseOwnedMembers  // src: GUESS (confidence: low) (releases +0x70 via vtable dtor, decrements refcount at +0x28, then runs cleanup on +0x10 and this)
// Releases two owned members (vtable-dispatched dtor at +0x70 and refcounted object at +0x28), then runs sub_14010d6a0 on +0x10 and on this.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140577600_innerSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577600_innerSlot {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577600_innerSlot) == 0x40, "Struct_140577600_innerSlot layout");
}

namespace {
// Struct_140577600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577600_self {
    unsigned char _pad_0[0x10];
    unsigned char ownedBlock[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* heldRef;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned char functorStorage[0x38];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ownedObj;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140577600_self) == 0x78, "Struct_140577600_self layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0

extern "C" void sub_140577600(Struct_140577600_self* self /* src: GUESS (medium) */) {
    Struct_140577600_innerSlot* innerSlot = (Struct_140577600_innerSlot*)&self->functorStorage;  // src: GUESS (low) (address used as a sentinel for the +0x70 pointer)
    void* ownedObj = self->ownedObj;  // src: GUESS (low)
    if (ownedObj) {
        bool notInner = ownedObj != (void*)innerSlot;  // src: GUESS (medium) (compares against the inner slot)
        (*(void (**)(void*, bool))(*(char**)ownedObj + 0x20))(ownedObj, notInner);
        innerSlot->impl = 0;
    }
    NiRefObject* refObj = (NiRefObject*)self->heldRef;  // src: GUESS (medium) (refcounted object: +8 strong, +0xc weak)
    if (refObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)refObj)->__vecDelDtor)(refObj);
            if (_InterlockedExchangeAdd((volatile long*)&refObj->unk0C, -1) == 1)
                refObj->DeleteThis();
        }
    }
    FreeBlockAndNull(&self->ownedBlock);
    FreeBlockAndNull(self);
}
