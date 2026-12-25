// name: TestAndSetFlag19  // src: GUESS (confidence: low) (no class fits; sets the byte at +0x19 to 1 atomically and returns the old value)
// sub_1414837e0: atomically sets the byte at offset 0x19 of its object to 1 and returns the byte's previous value.

#include <cstddef>
#include <intrin.h>

namespace {
// Struct_1414837e0_flags: the part of the object this function touches; src: SHAPE (unk<offset>, class not known)
struct Struct_1414837e0_flags {
    unsigned char _pad_0[0x19];
    volatile char flag19;  // 19  // src: GUESS (confidence: low) (a one-byte flag that is exchanged atomically)
};
static_assert(offsetof(Struct_1414837e0_flags, flag19) == 0x19, "Struct_1414837e0_flags::flag19 offset");
static_assert(sizeof(Struct_1414837e0_flags) == 0x1A, "Struct_1414837e0_flags layout");
}

extern "C" char sub_1414837e0(Struct_1414837e0_flags* self /* src: GUESS (high) */) {
    return _InterlockedExchange8(&self->flag19, 1);
}
