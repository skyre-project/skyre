// name: bnet_std::Functional::CopyableCallable::Move_1412b90a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412b90a0: call sub_1412b8be0(&tmp, a1+8), move the 16-byte result to a2, zero the source, then fire tmp's callback.
#include <windows.h>

namespace {
// Struct_1412b90a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b90a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b90a0_a1) == 0x10, "Struct_1412b90a0_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_b8be0(void* out, void* src, void*, void*);  // 1412b8be0

namespace {
struct Slot {
    unsigned long long a;
    void (*fn)(unsigned long long);
    __forceinline ~Slot() {
        if (fn) fn(a);
    }
};
}

extern "C" unsigned long long* sub_1412b90a0(Struct_1412b90a0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Slot s;
    unsigned long long* functional = bnet_std_Functional_ctor_b8be0(&s, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
