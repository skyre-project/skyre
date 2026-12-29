// name: bnet_std::Functional::CopyableCallable::Copy_14129ab90  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14129ab90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129ab90_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14129ab90_a1) == 0x10, "Struct_14129ab90_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_99290(void* out, void* pp, void* buffer, void* room);  // 141299290

namespace {
struct Guard {
    unsigned long long p;
    void (*d)(unsigned long long);
    ~Guard() {
        if (d) d(p);
    }
};
}

extern "C" unsigned long long* sub_14129ab90(Struct_14129ab90_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long tmp = self->unk08;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_99290(&g, &tmp, buffer, room);
    *out = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
