// name: bnet::SharedState::Clear_Holder  // src: GUESS (confidence: medium) (if a1->0x18 is non-null, enter its CS at +0x10; zero a1->0x10; leave the CS if it was entered)
// sub_14146b080: if a1->0x18 is non-null, enter its CS at +0x10; zero a1->0x10; leave the CS if it was entered.

#include "bnet_lock_guard.h"

namespace {
struct Struct_14146b080_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                     // 10
    bnet::SharedState* sharedState;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b080_a1) == 0x20, "Struct_14146b080_a1 layout");
}

extern "C" void sub_14146b080(Struct_14146b080_a1* self /* src: GUESS (medium) */) throw(...) {
    bnet::SharedStateGuard guard(self->sharedState);
    self->unk10 = 0;
}
