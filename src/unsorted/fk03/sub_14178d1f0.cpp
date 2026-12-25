// name: ReleaseRefCountedSingleton  // src: GUESS (confidence: medium) (atomically decrements refCount of global singleton; at zero calls vtbl[0] deleting dtor)
// sub_14178d1f0: releases the refcounted singleton at DAT_1431ecc18
#include <intrin.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}  // namespace

extern "C" RefObject* DAT_1431ecc18;

extern "C" void sub_14178d1f0() {
    RefObject* p = g_pRefObject;
    if (p) {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}
