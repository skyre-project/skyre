// name: bnet_std::Functional::CopyableCallable::Move_141284cb0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141284cb0: forwards to sub_14127f800, moves its 16-byte result into a2, clears the source, runs the callback in the scratch slot.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141284cb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284cb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284cb0_a1) == 0x10, "Struct_141284cb0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_7f800(void*, void*, void*, unsigned long long);  // 14127f800

namespace {
struct CbHolder {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~CbHolder() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141284cb0(Struct_141284cb0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */, unsigned long long roomSize /* src: GUESS (medium) */) {
    CbHolder h;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_7f800(&h, &self->callable, source, roomSize);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
