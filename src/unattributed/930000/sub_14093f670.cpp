// name: BSTSmartPointer<NewInventoryMenuItemLoadTask>::operator=  // src: GUESS (confidence: medium) (refcount inc/dec at +8 with vtbl[0] release; element type named in source include and parameter)
// sub_14093f670: refcounted smart-pointer assign (inc new, store, release old via vtbl[0](obj,1)); returns self.
#include "polymorphic_object.h"
#include "types/NewInventoryMenuItemLoadTask.h"
#include <intrin.h>

namespace {
// Struct_14093f670_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093f670_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f670_newObj) == 0x10, "Struct_14093f670_newObj layout");
}

namespace {
// Struct_14093f670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093f670_self {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093f670_self) == 0x8, "Struct_14093f670_self layout");
}

extern "C" void* sub_14093f670(Struct_14093f670_self* self, NewInventoryMenuItemLoadTask* newObj /* src: GUESS (medium) */) {
    void* old = self->heldRef;  // src: GUESS (high)
    if (old != newObj) {
        // Take a reference on the new object before storing it.
        if (newObj)
            _InterlockedIncrement((volatile long*)((Struct_14093f670_newObj*)newObj)->refCount);
        self->heldRef = newObj;
        // Drop the old object's reference; the last release destroys it via vtbl[0].
        if (old && _InterlockedExchangeAdd((volatile long*)((Struct_14093f670_newObj*)old)->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    return self;
}
