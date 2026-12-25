// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refCount on the pointed object, calls vtbl[0] when it reaches zero)
// sub_1402d1360: smart-pointer destructor / refcount release
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}  // namespace

extern "C" void sub_1402d1360(RefObject** self) {
    RefObject* ptr = *self;
    if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
        ((PolymorphicObject*)ptr)->DeletingDtor(1);
    }
}
