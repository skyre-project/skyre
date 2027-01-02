// name: RefCountedPtr::Assign  // src: GUESS (confidence: medium) (increments new refcount at +8, releases old one and frees at zero)
#include "polymorphic_object.h"
#include "types/RunActionAnimationLoadedCallback.h"
#include "engine_views.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_14071cb80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cb80_slot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071cb80_slot) == 0x8, "Struct_14071cb80_slot layout");
}

extern "C" void** sub_14071cb80(Struct_14071cb80_slot* slot /* src: GUESS (high) */, RunActionAnimationLoadedCallback* newObj /* src: GUESS (medium) */) {
    CountedObject* oldObj = (CountedObject*)slot->heldRef;  // src: GUESS (medium)
    if (((char*)newObj) != (char*)oldObj) {
        // Take the new reference before dropping the old one.
        if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->heldRef = newObj;
        if (oldObj) {
            // Last reference: call the object's vtable slot 0 (destructor/free).
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (void**)slot;  // src: GUESS (low)
}
