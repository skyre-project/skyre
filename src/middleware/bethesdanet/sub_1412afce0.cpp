// name: bnet_std::Functional::CopyableCallable::Call_1412afce0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_1412afce0: forwards (*(a1+8), true, a2[0], a2[3], &a2[4]) to sub_1412a6630 and returns its result.
#include <windows.h>

namespace {
// Struct_1412afce0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412afce0_a1 {
    unsigned char _pad_0[0x8];
    void* owner;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412afce0_a1) == 0x10, "Struct_1412afce0_a1 layout");
}

extern "C" long long BSPlatform_CompleteRequest_WithResult(void* self, bool flag, long long a, long long b, void* c);  // 1412a6630

extern "C" long long sub_1412afce0(Struct_1412afce0_a1* owner /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    long long r9 = source[3];
    long long* r8p = source + 4;
    long long r8 = source[0];
    return BSPlatform_CompleteRequest_WithResult(owner->owner, true, r8, r9, r8p);
}
