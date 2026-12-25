// name: bnet_std::Functional::CopyableCallable::Copy_1412af320  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte result from sub_1412a9a60 into *a2, clears the source, and runs its optional cleanup callback.
#include <windows.h>

namespace {
// Struct_1412af320_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af320_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af320_a1) == 0x10, "Struct_1412af320_a1 layout");
}

namespace {
struct Tmp {
    unsigned long long a;
    void (*fn)(unsigned long long);
    ~Tmp() {
        if (fn) fn(a);
    }
};
}

extern "C" void** bnet_std_Functional_ctor_a9a60(void** a1, void** a2, void** a3, unsigned long long a4);  // 1412a9a60

extern "C" unsigned long long* sub_1412af320(Struct_1412af320_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void** a3, unsigned long long a4) {
    Tmp g;
    void* unk08 = self->unk08;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a9a60((void**)&g, &unk08, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
