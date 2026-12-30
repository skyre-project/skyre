// name: bnet_std::Functional::CopyableCallable::Move_14133b4a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14133b4a0: calls sub_141333070 into a local pair, moves its two qwords to *a2, clears the source, runs the local cleanup fn if set, returns a2.
#include <windows.h>

namespace {
// Struct_14133b4a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b4a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b4a0_a1) == 0x10, "Struct_14133b4a0_a1 layout");
}

namespace {
struct Pair {
    void* a;
    void (*fn)(void*);
};
struct Guard {
    Pair p;
    ~Guard() {
        if (p.fn) p.fn(p.a);
    }
};
}

extern "C" void** bnet_std_Functional_ctor_33070(void* out, void* src, void* buffer, void* room);  // 141333070

extern "C" void** sub_14133b4a0(Struct_14133b4a0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void** v = bnet_std_Functional_ctor_33070(&g.p, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
