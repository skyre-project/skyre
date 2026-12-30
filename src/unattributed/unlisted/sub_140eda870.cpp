// name: IntrusivePtr_Release  // src: GUESS (confidence: medium) (null-checks a slot, atomically decrements refcount at +0x50, calls virtual deleter when it hits zero)
// sub_140eda870 -- intrusive ref release: if *slot is non-null, atomically decrement the refcount at +0x50 and, when it
// was 1 (hit zero), call the object's virtual deleting destructor (slot 0, flag 1) as a tail call.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_140eda870_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eda870_obj {
    unsigned char _pad_0[0x50];
    int refCount;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eda870_obj) == 0x54, "Struct_140eda870_obj layout");
}

namespace {
// Struct_140eda870_slotRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eda870_slotRef {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eda870_slotRef) == 0x8, "Struct_140eda870_slotRef layout");
}

extern "C" void sub_140eda870(Struct_140eda870_slotRef* slotRef /* src: GUESS (high) */) {
    Struct_140eda870_obj* obj = (Struct_140eda870_obj*)slotRef->refObject;  // src: GUESS (medium)
    if (obj) {
        // Refcount lives at +0x50; the decrement that reaches zero destroys the object.
        if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
