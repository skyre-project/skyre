// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refCount, and at zero calls vtbl[0] with delete flag 1)
// Smart pointer destructor releasing reference-counted object at *a1.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_1401b2a00(RefObject** a1) {
    RefObject* p = *a1;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}
