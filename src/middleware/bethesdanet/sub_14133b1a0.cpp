// name: bnet_std::Functional::CopyableCallable::Move_14133b1a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte record out of this+8 via sub_1413328c0, zeroes the source, and invokes its optional cleanup fn.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14133b1a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b1a0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b1a0_self) == 0x10, "Struct_14133b1a0_self layout");
}

namespace {
struct Pair {
    unsigned long long a;
    void (*fn)(unsigned long long);
};
}

extern "C" void* bnet_std_Functional_ctor_328c0(void* out, void* self8, void* buffer, unsigned long long room);  // 1413328c0

extern "C" void* sub_14133b1a0(Struct_14133b1a0_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Pair tmp;
    try {
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_328c0(&tmp, &self->capturedState, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (tmp.fn)
            tmp.fn(tmp.a);
    } catch (...) {
        throw;
    }
    return out;
}
