// name: bnet::SharedState::Clear  // src: GUESS (confidence: medium) (conditional EnterCriticalSection/LeaveCriticalSection on *(a1+0x10)+0x10, clears *(a1+8))
// sub_141388060: conditional EnterCriticalSection/LeaveCriticalSection on *(a1+0x10)+0x10, clears *(a1+8).
#include "bnet_lock_guard.h"


namespace {
// Struct_141388060_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388060_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    char* sharedState;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141388060_a1) == 0x18, "Struct_141388060_a1 layout");
}

extern "C" void sub_141388060(Struct_141388060_a1* self /* src: GUESS (medium) */) throw(...) {
    bnet::SharedStateGuard guard((bnet::SharedState*)self->sharedState);
    self->unk08 = 0;
}
