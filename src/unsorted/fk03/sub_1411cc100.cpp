// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, deleting virtual dtor on last release, no class context)
// sub_1411cc100: releases refcounted object at +8 via atomic decrement and virtual deleting dtor
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Wrapper {
    void* unk0;
    RefObj* ptr;
};
}

extern "C" void sub_1411cc100(Wrapper* self) {
    RefObj* p = self->ptr;
    if (p) {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}
