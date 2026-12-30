// name: BethesdaNetFlag::TestAndSet  // src: GUESS (confidence: low) (one-byte flag at +0x19 read and set to 1 in one atomic exchange; owner class unknown)
// sub_1413952b0: atomically sets the byte at offset 0x19 of its argument to 1 and returns the value it held before.

#include <cstddef>
#include <intrin.h>

namespace {
// Struct_1413952b0_owner: the one field this function touches; src: SHAPE (a view, class not known)
struct Struct_1413952b0_owner {
    unsigned char _pad_0[0x19];
    volatile char isStopped;  // 19  // src: GUESS (confidence: low) (flag that is set once and reports whether it was already set); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413952b0_owner) == 0x1A, "Struct_1413952b0_owner layout");
static_assert(offsetof(Struct_1413952b0_owner, isStopped) == 0x19, "Struct_1413952b0_owner::unk19 offset");
}

extern "C" char sub_1413952b0(Struct_1413952b0_owner* self /* src: GUESS (high) */) {
    return _InterlockedExchange8(&self->isStopped, 1);
}
