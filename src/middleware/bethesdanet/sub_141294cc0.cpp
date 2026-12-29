// name: bnet_std::Functional::CopyableCallable::Copy_141294cc0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141294cc0: forwards a1->[+8] through sub_1412937e0, moves its 16-byte result into a2, clears the source, then runs the guard's callback.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141294cc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294cc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141294cc0_a1) == 0x10, "Struct_141294cc0_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_937e0(void* out, void* srcptr, void* buffer, unsigned long long room);  // 1412937e0

namespace {
struct CbGuard {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~CbGuard() {
        if (fn) fn(arg);
    }
};
}

extern "C" unsigned long long* sub_141294cc0(Struct_141294cc0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    unsigned long long src = self->unk08;
    unsigned long long* v = bnet_std_Functional_ctor_937e0(&g, &src, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
