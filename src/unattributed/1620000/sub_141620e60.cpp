// name: ResetTimedHandle  // src: GUESS (confidence: low) (releases handle at state+0xd8 and resets float timer at +0xa8 to 60.0f when it differs from a consta)
// sub_141620e60: if this->timer(+0xa8) != const, release +0xd8 via sub_140cf3270 and reset timer to 60.0f.
#include "global_names.h"  // global names
struct Opaque_141620e60_handle;

namespace {
// Struct_141620e60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141620e60_self {
    unsigned char _pad_0[0x58];
    void* state;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_141620e60_self) == 0x60, "Struct_141620e60_self layout");
}

namespace {
// Struct_141620e60_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141620e60_state {
    unsigned char _pad_0[0xA8];
    float unkA8;  // A8
    unsigned char _pad_AC[0x2C];
    void* cachedRef;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_141620e60_state) == 0xE0, "Struct_141620e60_state layout");
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float DAT_141b5bec8;

extern "C" void sub_141620e60(Struct_141620e60_self* self /* src: GUESS (medium) */) {
    Struct_141620e60_state* state = (Struct_141620e60_state*)self->state;  // src: GUESS (medium)
    if (state->unkA8 != kFloat_60) {
        Opaque_141620e60_handle* handle = (Opaque_141620e60_handle*)(state->cachedRef);  // src: GUESS (low)
        if (handle)
            GRefCountNTSImpl_Release(handle);
        state->cachedRef = 0;
        state->unkA8 = 60.0f;
    }
}
