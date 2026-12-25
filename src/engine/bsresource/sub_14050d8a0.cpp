// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements refcount via interlocked add, calls vtable slot 1 at zero, scope-exit guard on *holder)
// Releases a refcounted object held through *a1; frees via vtable slot 1 when the count hits zero.
#include "types/NiRefObject.h"
#include <intrin.h>

struct RefObj {
    void** vt;
    volatile long rc;
};

namespace {
struct RelGuard {
    RefObj* o;
    __forceinline ~RelGuard() {
        if (o) {
            if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}

extern "C" void sub_14050d8a0(RefObj** holder /* src: GUESS (medium) */) {
    RelGuard releaser{*holder};  // src: GUESS (medium) // runs the release on scope exit
}
