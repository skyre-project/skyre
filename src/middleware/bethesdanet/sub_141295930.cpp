// name: bnet_std::Functional::CopyableCallable::Move_141295930  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141295930: call sub_1412938e0 into a local pair, move the 16-byte result to *out, zero the source, run the local's cleanup fn.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141295930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141295930_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141295930_a1) == 0x10, "Struct_141295930_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_938e0(void* out, void* self8, void* buffer, unsigned long long room);  // 1412938e0

namespace {
struct Pair {
    void* obj;
    void (*fn)(void*);
};
struct Guard {
    Pair& p;
    ~Guard() {
        if (p.fn)
            p.fn(p.obj);
    }
};
}

extern "C" void** sub_141295930(Struct_141295930_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Pair tmp;
    Guard g = {tmp};
    void** functional = bnet_std_Functional_ctor_938e0(&tmp, &self->callable, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
