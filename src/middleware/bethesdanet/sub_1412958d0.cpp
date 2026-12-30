// name: bnet_std::Functional::CopyableCallable::Move_1412958d0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412958d0: move 16-byte result of sub_1412937e0 into *a2, clear source, invoke its stored cleanup fn.

namespace {
// Struct_1412958d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412958d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412958d0_a1) == 0x10, "Struct_1412958d0_a1 layout");
}
namespace {
struct Tmp {
    unsigned long long v;
    void (*fn)(unsigned long long);
};
struct Guard {
    Tmp* t;
    __forceinline ~Guard() {
        if (t->fn) t->fn(t->v);
    }
};
}
extern "C" unsigned long long* bnet_std_Functional_ctor_937e0(void* out, void* self, void* buffer, unsigned long long room);  // 1412937e0

extern "C" unsigned long long* sub_1412958d0(Struct_1412958d0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    Guard g = {&t};
    unsigned long long* functional = bnet_std_Functional_ctor_937e0(&t, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
