// name: bnet::User::GetState_Locked  // src: GUESS (confidence: medium) (shared-lock a1+8, read dword at +0x148, unlock, return it)
// sub_1413052c0: shared-lock a1+8, read dword at +0x148, unlock, return it.
#include "bnet_lock_guard.h"

namespace {
// Struct_1413052c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413052c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char lock[0x140];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int state;                // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413052c0_a1) == 0x14C, "Struct_1413052c0_a1 layout");
}

extern "C" unsigned int sub_1413052c0(Struct_1413052c0_a1* session /* src: GUESS (medium) */) throw(...) {
    bnet::SharedGuard guard(&session->lock);
    return session->state;
}
