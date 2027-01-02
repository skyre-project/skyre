// name: BSTSmartPointer<MenuItemData>::Set  // src: GUESS (confidence: medium) (counted pointer assignment, count at +8)
// sub_14091c7c0: refcounted pointer assign (retain new, store, release old via vtbl[0](obj,1)); returns this
#include "polymorphic_object.h"
#include "engine_views.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14091c7c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c7c0_self {
    void* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14091c7c0_self) == 0x8, "Struct_14091c7c0_self layout");
}

extern "C" void** sub_14091c7c0(Struct_14091c7c0_self* self, CountedObject* newObj /* src: GUESS (medium) */) {
    void* oldObj = self->refTarget;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // retain the new object (refcount at +8)
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        self->refTarget = newObj;
        // release the old object; destroy it when the count drops to zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&((CountedObject*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)self;
}
