// name: bnet_std::Functional::CopyableCallable::Move_1412cb960  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte result from sub_1412c7a60 into *a2, zeroes the source, then runs the temp's optional cleanup callback.
#include <windows.h>

namespace {
// Struct_1412cb960_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb960_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb960_a1) == 0x10, "Struct_1412cb960_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_c7a60(void*, void*, void*, unsigned long long);  // 1412c7a60

namespace {
struct Guard {
    long long v;
    void (*f)(long long);
    ~Guard() {
        if (f) f(v);
    }
};
}

extern "C" long long* sub_1412cb960(Struct_1412cb960_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    long long* functional = (long long*)bnet_std_Functional_ctor_c7a60(&g.v, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
