// name: bnet_std::Functional::CopyableCallable::Copy_141339e10  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141339e10: move 16-byte record from sub_1413333b0 result into *a2, then run guard cleanup (v8(v7)) if set.
#include <windows.h>

namespace {
// Struct_141339e10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339e10_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141339e10_a1) == 0x10, "Struct_141339e10_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_333b0(void* out, void* src, void* buffer, unsigned long long room);  // 1413333b0

namespace {
struct Guard {
    __int64 v7;
    void(__fastcall* v8)(__int64);
    __forceinline ~Guard() {
        if (v8) v8(v7);
    }
};
}

extern "C" unsigned long long* sub_141339e10(Struct_141339e10_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = self->unk08;
    unsigned long long* p = (unsigned long long*)bnet_std_Functional_ctor_333b0(&g, &unk08, buffer, room);
    out[0] = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}
