// name: BSTSmartPointer<MovementMessage>::operator=  // src: GUESS (confidence: medium) (takes a reference to the new object, stores it and drops the old one (deleting destructor at 0))
#include "polymorphic_object.h"
#include "types/MovementMessageJump.h"
#include <intrin.h>

namespace {
// Struct_1411c4da0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c4da0_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4da0_oldObj) == 0x10, "Struct_1411c4da0_oldObj layout");
}

namespace {
// Struct_1411c4da0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4da0_smartPtr {
    void* message;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4da0_smartPtr) == 0x8, "Struct_1411c4da0_smartPtr layout");
}

// sub_1411c4da0: smart-pointer assign (inc new refcount +8, swap ptr, release old via vtbl[0](1) on zero)
extern "C" void** sub_1411c4da0(Struct_1411c4da0_smartPtr* smartPtr /* src: GUESS (medium) */, MovementMessageJump* newObj /* src: GUESS (medium) */) {
    void* oldObj = smartPtr->message;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        smartPtr->message = newObj;
        // Drop the old reference; destroy the object when its count reaches zero.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_1411c4da0_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)smartPtr;  // src: GUESS (low)
}
