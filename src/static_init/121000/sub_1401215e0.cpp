// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd, calls vtbl[0]obj,1 on last ref, nulls the slot, returns it)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>

// sub_1401215e0: release a refcounted smart pointer (xadd at +8, vtbl[0](obj,1) on last ref), null it, return the handle.
extern "C" void* sub_1401215e0(void** a1) {
    CountedObject* p = (CountedObject*)*a1;
    if (p && _InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1 && p)
        ((PolymorphicObject*)p)->DeletingDtor(1);
    *a1 = 0;
    return a1;
}
