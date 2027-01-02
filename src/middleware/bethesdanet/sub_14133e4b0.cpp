// name: bnet::AsyncOperationState::Detach_14133e4b0  // src: GUESS (confidence: medium) (enter CS at a1+8 (if non-null), zero qword at a1, leave CS at a1+8 (if non-null))
// sub_14133e4b0: enter CS at a1+8 (if non-null), zero qword at a1, leave CS at a1+8 (if non-null).
#include "bnet_lock_guard.h"

namespace {
// Struct_14133e4b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133e4b0_a1 {
    long long unk00;                    // 00
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133e4b0_a1) == 0x10, "Struct_14133e4b0_a1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14133e4b0(Struct_14133e4b0_a1* sender /* src: GUESS (low) */) throw(...) {
    bnet::CriticalSectionGuard guard(&sender->lock);
    sender->unk00 = 0;
}
