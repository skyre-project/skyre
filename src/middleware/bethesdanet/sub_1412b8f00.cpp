// name: bnet_std::Functional::CopyableCallable::Copy_1412b8f00  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte pair out of sub_1412b8be0's result into *a2, zeroing the source, then runs the held deleter.
#include <windows.h>

namespace {
// Struct_1412b8f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b8f00_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412b8f00_a1) == 0x10, "Struct_1412b8f00_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_b8be0(void** self, void** lambda, void** buffer, unsigned long long room);  // 1412b8be0

namespace {
struct Guard {
    void* p;
    void (*fn)(void*);
    ~Guard() {
        if (fn) fn(p);
    }
};
}

extern "C" void** sub_1412b8f00(Struct_1412b8f00_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->unk08;
    void** functional = bnet_std_Functional_ctor_b8be0((void**)&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
