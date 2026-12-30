// name: BSTSmartPointer<bhkRigidBody>::operator=  // src: GUESS (confidence: medium) (refcount retain/release on bhkRigidBody; both callers are collision-body routines)
// Refcounted smart-pointer assign: *a1 = a2 (retain new, release old via vtbl[1]); returns a1.
#include "types/bhkRigidBody.h"
#include <intrin.h>

namespace {
// Struct_1404d31c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d31c0_slot {
    void* rigidBody;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d31c0_slot) == 0x8, "Struct_1404d31c0_slot layout");
}

extern "C" void** sub_1404d31c0(Struct_1404d31c0_slot* slot /* src: GUESS (high) */, bhkRigidBody* newObj /* src: GUESS (high) */) {
    bhkRigidBody* oldObj = (bhkRigidBody*)slot->rigidBody;  // src: GUESS (high)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->rigidBody = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();  // last reference: vtbl slot 1 destroys the object
    }
    return (void**)slot;  // src: GUESS (low)
}
