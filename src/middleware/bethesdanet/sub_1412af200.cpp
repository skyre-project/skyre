// name: bnet_std::Functional::CopyableCallable::Copy_1412af200  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412af200: move 16-byte pair out of sub_1412a97a0 result into a2, zero source, run optional fn (guard dtor).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1412af200_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af200_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af200_a1) == 0x10, "Struct_1412af200_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_a97a0(void* a, void** b, void* c, unsigned long long d);  // 1412a97a0

namespace {
struct PairFn {
    void* v;
    void (*fn)(void*);
};
struct Guard {
    PairFn p;
    ~Guard() {
        if (p.fn) p.fn(p.v);
    }
};
}

extern "C" void** sub_1412af200(Struct_1412af200_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* src = self->unk08;
    void** functional = bnet_std_Functional_ctor_a97a0(&g.p, &src, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
