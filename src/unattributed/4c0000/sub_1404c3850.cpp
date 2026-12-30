// name: BSTSmartPointer::Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls virtual deleting dtor on last ref, used by CopyFrom/Init)
// sub_1404c3850 -- BSTSmartPointer element dtor: release (refcount +8, deleting dtor vtbl slot 0 on the last ref).
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include <intrin.h>

namespace {
// Struct_1404c3850_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c3850_smartPtr {
    void* door;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c3850_smartPtr) == 0x8, "Struct_1404c3850_smartPtr layout");
}

extern "C" void sub_1404c3850(Struct_1404c3850_smartPtr* smartPtr /* src: GUESS (high) */) {
    PathingDoor* obj = (PathingDoor*)smartPtr->door;  // src: GUESS (medium) [retyped obj -> PathingDoor: GUESS (confidence: medium), read off the code]
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
