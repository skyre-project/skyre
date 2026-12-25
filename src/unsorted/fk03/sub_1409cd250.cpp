// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd, calls vtbl[0] on last reference, takes a smart-pointer slot)
// sub_1409cd250: smart pointer destructor / release (xadd refcount at +8, vfunc[0](p, 1) on last ref)
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_1409cd250(RefObject** self) {
    RefObject* p = *self;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}
