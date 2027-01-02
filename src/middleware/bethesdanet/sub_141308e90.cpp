// name: bnet::Session::IsLoggedIn_Locked  // src: GUESS (confidence: medium) (acquire shared SRW lock at +0x18 if nonnull, test +0x20 != 0 && +0xB0 == 0, release, return result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141308e90: acquire shared SRW lock at +0x18 if nonnull, test +0x20 != 0 && +0xB0 == 0, release, return result.
#include "bnet_lock_guard.h"

namespace {
// Struct_141308e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141308e90_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long session;                    // 20  src: GUESS (low)
    unsigned char _pad_28[0x88];
    unsigned char unkB0[0x8];  // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141308e90_a1) == 0xB8, "Struct_141308e90_a1 layout");
}

extern "C" bool sub_141308e90(Struct_141308e90_a1* self /* src: GUESS (medium) */) throw(...) {
    bnet::SharedGuard guard(&self->lock);
    return self->session != 0 && *(char*)&self->unkB0 == 0;
}
