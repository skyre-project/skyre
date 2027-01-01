// name: MovementHandlerAgentDirectControl::GetLockedData  // src: GUESS (confidence: low) (takes a read lock at +0x50, releases it immediately, returns this+0x30; shape only)
// sub_1407a2e70: lock sub-object at +0x50 (sub_140ce3250), release if nonzero (sub_140ce3510), return this+0x30.
#include "rw_lock_guard.h"

namespace {
// Struct_1407a2e70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a2e70_a1 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x20];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a2e70_a1) == 0x58, "Struct_1407a2e70_a1 layout");
}

extern "C" void* sub_1407a2e70(Struct_1407a2e70_a1* state /* src: GUESS (low) */) throw(...) {
    { rw_lock::ReadGuard guard(&state->lock); }
    return &state->unk30;
}
