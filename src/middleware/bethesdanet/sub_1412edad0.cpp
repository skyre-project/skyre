// name: bnet::AsyncOperationState::Detach_1412edad0  // src: GUESS (confidence: medium) (if (this+8) non-null, EnterCriticalSection(this+8); *this=0; if (this+8) LeaveCriticalSection(this+8))
// sub_1412edad0: if (this+8) non-null, EnterCriticalSection(this+8); *this=0; if (this+8) LeaveCriticalSection(this+8)
#include "bnet_lock_guard.h"

namespace {
// Struct_1412edad0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412edad0_a1 {
    unsigned long long unk00;           // 00
    unsigned char lock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412edad0_a1) == 0x10, "Struct_1412edad0_a1 layout");
}

extern "C" void sub_1412edad0(Struct_1412edad0_a1* connection /* src: GUESS (low) */) throw(...) {
    bnet::CriticalSectionGuard guard(&connection->lock);
    connection->unk00 = 0;
}
