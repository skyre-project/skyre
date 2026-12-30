// name: bnet::UserTimers::HasUser  // src: GUESS (confidence: low) (makes a reference from the weak pointer at +0x28 and says whether the user is still there)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1413871d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413871d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned char weakUser[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413871d0_a1) == 0x30, "Struct_1413871d0_a1 layout");
}
// sub_1413871d0: query a shared-ptr slot at +0x28 (non-null test) and release its control block.
extern "C" void* WeakPtr_Lock_132d0(void* self, void* out);  // 1414132d0

namespace {
struct SpCtl {
    void** vt;
    volatile long rc;
    volatile long wrc;
};
struct SpOut {
    void* p;
    SpCtl* ctl;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_1413871d0(Struct_1413871d0_a1* self /* src: GUESS (medium) */) {
    SpOut out;
    void** lockedUser = (void**)WeakPtr_Lock_132d0(&self->weakUser, &out);
    SpCtl* ctl = out.ctl;
    bool result = *lockedUser != 0;
    if (!ctl)
        return (unsigned int)(bool)(result);
    if (_InterlockedDecrement(&ctl->rc) == 0) {
        ((void (*)(SpCtl*))(ctl->vt[0]))(ctl);
        if (_InterlockedExchangeAdd(&ctl->wrc, -1) == 1)
            ((void (*)(SpCtl*))(ctl->vt[1]))(ctl);
    }
    return (unsigned int)(bool)(result);
}
