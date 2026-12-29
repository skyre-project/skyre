// name: bnet_std::Functional::CopyableCallable::Copy_1412c9e40  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte value returned by sub_1412c71e0 (via *(a1+8)) into a2, zeroes the source, and runs the temp's deleter.
#include <windows.h>

namespace {
// Struct_1412c9e40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c9e40_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1412c9e40_a1) == 0x10, "Struct_1412c9e40_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_c71e0(void* a, void* b, void* c, unsigned long long d);  // 1412c71e0

namespace {
struct Holder {
    unsigned long long val;
    void (*fn)(unsigned long long);
    ~Holder() {
        if (fn)
            fn(val);
    }
};
}

extern "C" unsigned long long* sub_1412c9e40(Struct_1412c9e40_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long unk08 = self->unk08;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_c71e0(&h, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
