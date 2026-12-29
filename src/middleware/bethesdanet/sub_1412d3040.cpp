// name: bnet_std::Functional::CopyableCallable::Copy_1412d3040  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <stddef.h>

namespace {
// Struct_1412d3040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3040_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412d3040_a1) == 0x10, "Struct_1412d3040_a1 layout");
}
extern "C" void** bnet_std_Functional_ctor_d0b40(void*, void*, void**, unsigned long long);  // 1412d0b40
namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}
// move-out helper: takes the pair at self+8 into *dst, zeroing the source, then runs the guard cleanup
extern "C" void** sub_1412d3040(Struct_1412d3040_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* in = self->unk08;
    void** r = bnet_std_Functional_ctor_d0b40(&g, &in, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
