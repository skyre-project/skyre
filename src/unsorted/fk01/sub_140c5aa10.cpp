// name: hkRefPtr::Release  // src: GUESS (confidence: medium) (decrements subCount and refCount on a held pointer, calls the deleting vfunc at zero; hk-prefixed ca)
// sub_140c5aa10: decrements refcounts on held object and invokes deleting dtor (vfunc 0) at zero
#include <stdint.h>
#include "polymorphic_object.h"

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    uint16_t pad08;
    uint16_t subCount;
    uint32_t refCount;
};
}  // namespace

extern "C" void sub_140c5aa10(RefObj** self) {
    RefObj* p = *self;
    if (p) {
        --p->subCount;
        if (--p->refCount == 0) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
}
