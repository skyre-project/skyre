// name: bnet_std::Functional::CopyableCallable::Move_1412c2510  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c2510: moves 16-byte result of sub_1412c1cc0(this+8) into a2, zeroes source, runs guarded cleanup callback.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412c2510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2510_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412c2510_a1) == 0x10, "Struct_1412c2510_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_c1cc0(void* out, void* self8, void* buffer, unsigned long long room);  // 1412c1cc0

namespace {
struct Guard {
    unsigned long long v7;
    void (*fn)(unsigned long long);
    __forceinline ~Guard() {
        if (fn) fn(v7);
    }
};
}

extern "C" unsigned long long* sub_1412c2510(Struct_1412c2510_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* functional = bnet_std_Functional_ctor_c1cc0(&g, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
