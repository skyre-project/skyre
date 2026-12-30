// name: BSTSmartPointer<BipedPartRequest>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment; BipedAnim::LoadBipedParts uses it)
// sub_14021eda0 -- ref-counted smart pointer assignment (operator=), returns this.
#include "polymorphic_object.h"
#include "types/Struct_14021fd70.h"
#include <intrin.h>
extern "C" long long** sub_14021eda0(Struct_14021fd70* self, Struct_14021fd70* src /* src: GUESS (high) */) {
    long long* newObj = (long long*)src->firstPage;  // src: GUESS (medium)
    long long* oldObj = (long long*)self->firstPage;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj) _InterlockedIncrement((long*)(newObj + 1));  // refcount at +8
        self->firstPage = newObj;
        if (oldObj) {
            // last reference dropped: release the old object through its vtable slot 0
            if (_InterlockedExchangeAdd((long*)(oldObj + 1), -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
    }
    return (long long**)self;
}
