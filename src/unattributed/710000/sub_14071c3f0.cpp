// name: ReleaseOwnedRefCount  // src: GUESS (confidence: medium) (refcount decrement, destroy and free at zero)
#include <intrin.h>
struct MovementControllerAI;

namespace {
// Struct_14071c3f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c3f0_self {
    unsigned char _pad_0[0x8];
    void* solution;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071c3f0_self) == 0x10, "Struct_14071c3f0_self layout");
}

extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Releases the refcounted object at self->+8: on last reference, destroys it and frees (size 0xb0).
extern "C" void sub_14071c3f0(Struct_14071c3f0_self* self /* src: GUESS (medium) */) {
    volatile long* refCount = (volatile long*)self->solution;  // src: GUESS (medium)
    if (refCount) {
        // Last reference: clear the owned task data first (PathingTaskData::Clear), then free.
        if (_InterlockedExchangeAdd(refCount, -1) == 1) {
            BSPathingSolution_dtor((MovementControllerAI*)refCount);
            return operator_delete_sized((char*)refCount, 0xb0);
        }
    }
}
