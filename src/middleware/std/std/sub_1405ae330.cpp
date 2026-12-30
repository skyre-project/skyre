// name: std::_Func_impl_no_alloc::_Do_call_1405ae330  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405ae330: forwards (a1+8, *a2, *a3, a4) to sub_1405ad450 under an EH scope
#include <windows.h>

namespace {
// Struct_1405ae330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae330_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ae330_a1) == 0x10, "Struct_1405ae330_a1 layout");
}
extern "C" void sub_1405ad450(void*, int, long long, long long);
extern "C" void sub_1405ae330(Struct_1405ae330_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, long long* entries /* src: GUESS (medium) */, long long extraArg /* src: GUESS (low) */) {
    try {
        sub_1405ad450(&self->unk08, *keyId, *entries, extraArg);
    } catch (...) { throw; }
}
