// name: BSTSmartPointer<IMessageBoxCallback>::operator=  // src: GUESS (confidence: high) (counted pointer assignment for the callback of a message box; the crafting and notification menus use it)
#include "polymorphic_object.h"
#include "types/IMessageBoxCallback.h"
#include <intrin.h>

namespace {
// Struct_14091c770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091c770_self {
    void* callback;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14091c770_self) == 0x8, "Struct_14091c770_self layout");
}
// sub_14091c770: refcounted smart-pointer assign (*self = other), returns self
extern "C" void** sub_14091c770(Struct_14091c770_self* self /* src: GUESS (high) */, IMessageBoxCallback* other /* src: GUESS (high) */) {
    IMessageBoxCallback* old = (IMessageBoxCallback*)self->callback;  // src: GUESS (medium) previously held object, released after the swap
    if (other != old) {
        if (other)
            _InterlockedIncrement((volatile long*)&other->_refCount);  // take a reference on the new object
        self->callback = other;
        // drop the reference on the old object; vtable slot 0 runs when the count hits zero
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    return (void**)self;
}
