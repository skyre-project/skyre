// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at obj+8 and calls vfunc 0 deleting dtor when it reaches zero; smart-pointer rel)
// Smart pointer destructor releasing a refcounted object at *self (+8 refcount, vfunc 0 deleting dtor).
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}  // namespace

extern "C" void sub_140555d00(RefObject** self) {
    RefObject* obj = *self;
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
