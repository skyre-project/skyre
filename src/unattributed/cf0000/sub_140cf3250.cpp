// name: RefCountImpl::Release  // src: GUESS (confidence: medium) (atomic decrement of +0x08 count, deleting destructor via vtable slot 0 on last ref)
// sub_140cf3250 -- reference-counted object release: atomically decrement the +0x08 count and,
// when it was the last reference, call the scalar deleting destructor (vtable slot 0, flag 1).
#include "polymorphic_object.h"
#include <intrin.h>
namespace {
struct RefObj {
    void (**vt)(RefObj*, int);
    volatile long rc;
};
}
extern "C" void sub_140cf3250(RefObj* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd(&obj->rc, -1) == 1 && obj)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
