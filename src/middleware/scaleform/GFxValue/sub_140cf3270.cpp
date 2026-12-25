// name: GRefCountNTSImpl::Release  // src: GUESS (confidence: medium) (takes 1 off the reference count without an atomic operation and destroys the object at zero)
// sub_140cf3270: GRefCountBaseNTS::Release — non-thread-safe reference count decrement and delete
#include <intrin.h>

namespace {
struct RefCountObj {
    void (**vtbl)(RefCountObj*, unsigned int);
    int refCount;
};
}  // namespace

extern "C" void sub_140cf3270(RefCountObj* self) {
    self->refCount--;
    _ReadWriteBarrier();
    if (self->refCount == 0) {
        self->vtbl[0](self, 1);
    }
}
