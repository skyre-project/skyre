// name: RefCountedPtr::Assign  // src: GUESS (confidence: medium) (increments new refcount at +8, releases old one and frees at zero)
#include "polymorphic_object.h"
#include "types/RunActionAnimationLoadedCallback.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_14071cb80_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cb80_oldObj {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14071cb80_oldObj) == 0x10, "Struct_14071cb80_oldObj layout");
}

namespace {
// Struct_14071cb80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cb80_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14071cb80_slot) == 0x8, "Struct_14071cb80_slot layout");
}

extern "C" void** sub_14071cb80(Struct_14071cb80_slot* slot /* src: GUESS (high) */, RunActionAnimationLoadedCallback* newObj /* src: GUESS (medium) */) {
    Struct_14071cb80_oldObj* oldObj = (Struct_14071cb80_oldObj*)slot->unk00;  // src: GUESS (medium)
    if (((char*)newObj) != (char*)oldObj) {
        // Take the new reference before dropping the old one.
        if (newObj) _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->unk00 = newObj;
        if (oldObj) {
            // Last reference: call the object's vtable slot 0 (destructor/free).
            if (_InterlockedExchangeAdd((volatile long*)&oldObj->unk08, -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (void**)slot;  // src: GUESS (low)
}
