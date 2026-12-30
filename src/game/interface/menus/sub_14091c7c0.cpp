// name: BSTSmartPointer<MenuItemData>::Set  // src: GUESS (confidence: medium) (counted pointer assignment, count at +8)
// sub_14091c7c0: refcounted pointer assign (retain new, store, release old via vtbl[0](obj,1)); returns this
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14091c7c0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091c7c0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091c7c0_oldObj) == 0x10, "Struct_14091c7c0_oldObj layout");
}

namespace {
// Struct_14091c7c0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c7c0_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091c7c0_newObj) == 0xC, "Struct_14091c7c0_newObj layout");
}

namespace {
// Struct_14091c7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c7c0_self {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14091c7c0_self) == 0x8, "Struct_14091c7c0_self layout");
}

extern "C" void** sub_14091c7c0(Struct_14091c7c0_self* self, Struct_14091c7c0_newObj* newObj /* src: GUESS (medium) */) {
    void* oldObj = self->refTarget;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // retain the new object (refcount at +8)
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        self->refTarget = newObj;
        // release the old object; destroy it when the count drops to zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_14091c7c0_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)self;
}
