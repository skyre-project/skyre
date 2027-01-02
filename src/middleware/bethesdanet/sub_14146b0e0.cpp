// name: bnet::SharedState::Clear_Holder8  // src: GUESS (confidence: medium) (Enter/leave critical section at obj+0x10 (if set) around clearing obj+8)
// Enter/leave critical section at obj+0x10 (if set) around clearing obj+8.
#include "bnet_lock_guard.h"
#include <stdint.h>


namespace {
// Struct_14146b0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char* sharedState;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b0e0_a1) == 0x18, "Struct_14146b0e0_a1 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146b0e0(Struct_14146b0e0_a1* self /* src: GUESS (medium) */) throw(...) {
    bnet::SharedStateGuard guard((bnet::SharedState*)self->sharedState);
    *(uintptr_t*)&self->unk08 = 0;
}
