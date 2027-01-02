// name: BSTSmartPointer<PathingRequestClosePoint,BSTSmartPointerIntrusiveRefCount>::operator=  // src: FO4_PDB (BSTSmartPointer<PathingRequestClosePoint,BSTSmartPointerIntrusiveRefCount>::operator=, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.1; callees same 0, other 0)
#include "polymorphic_object.h"
#include "types/PathingRequestClosePoint.h"
#include "engine_views.h"
#include <intrin.h>

namespace {
// Struct_1406bb180_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bb180_slot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bb180_slot) == 0x8, "Struct_1406bb180_slot layout");
}

extern "C" void** sub_1406bb180(Struct_1406bb180_slot* slot /* src: GUESS (high) */, PathingRequestClosePoint* newObj /* src: GUESS (high) */) {
    void* oldObj = slot->heldRef;  // src: GUESS (medium)
    if (newObj != oldObj) {
        // take a reference on the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->heldRef = newObj;
        // last reference released: call the object's slot-0 virtual (destructor)
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&((CountedObject*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (void**)slot;  // src: GUESS (low)
}
