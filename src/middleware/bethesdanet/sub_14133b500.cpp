// name: bnet_std::Functional::CopyableCallable::Move_14133b500  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte result out of sub_141333170 into *a2, zeroes the source, and runs the temp's deleter.
#include <windows.h>

namespace {
// Struct_14133b500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b500_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b500_a1) == 0x10, "Struct_14133b500_a1 layout");
}

namespace {
struct Guard {
    unsigned long long a;
    void (*f)(unsigned long long);
    ~Guard() {
        if (f) f(a);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_33170(void*, void*, void*, unsigned long long);  // 141333170

extern "C" unsigned long long* sub_14133b500(Struct_14133b500_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_33170(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
