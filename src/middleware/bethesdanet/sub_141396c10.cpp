// name: bnet_std::Functional::CopyableCallable::Move_141396c10  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141396c10: move 16-byte value out of this+8 via sub_14138c3b0 into a2, then invoke the temp's callback.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141396c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396c10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396c10_a1) == 0x10, "Struct_141396c10_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_8c3b0(void* out, void* src, void* buffer, unsigned long long room);  // 14138c3b0

namespace {
struct CbGuard {
    long long a;
    void (*f)(long long);
    ~CbGuard() {
        if (f) f(a);
    }
};
}

extern "C" void** sub_141396c10(Struct_141396c10_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CbGuard g;
    void** functional = bnet_std_Functional_ctor_8c3b0(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
