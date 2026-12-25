// name: ReleaseRefCountedPointer  // src: GUESS (confidence: medium) (atomically decrements refCount at *a1, calls vfunc[0] deleting dtor when it reaches zero)
// sub_140559030: release refcounted pointer at *a1 (vfunc[0] scalar deleting dtor on last ref)
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_140559030(RefObj** a1) {
    RefObj* obj = *a1;
    if (obj) {
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
}
