// name: ReleaseInnerObjectRef  // src: GUESS (confidence: medium) (decrements useCount, and at zero clears obj and drops its refcount, deleting via vtable)
// sub_1401d5c00: release inner refcounted object when use count at +0x10 reaches 0
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};

struct InnerData {
    char pad00[0x10];
    volatile long useCount;
    int pad14;
    RefObject* obj;
};

struct Holder {
    void* pad00;
    InnerData* data;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1401d5c00(Holder* self) {
    InnerData* d = self->data;
    if (d && d->obj) {
        _InterlockedDecrement(&d->useCount);
        if (self->data->useCount <= 0) {
            InnerData* inner = self->data;
            RefObject* obj = inner->obj;
            if (obj) {
                inner->obj = nullptr;
                if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                }
            }
        }
    }
}
