// name: bnet_std::Functional::CopyableCallable::Move_141469dc0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <string.h>
#include <stdint.h>

namespace {
// Struct_141469dc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469dc0_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469dc0_self) == 0x10, "Struct_141469dc0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_5de00(void* out, void* src, void* buffer, unsigned long long room);  // 14145de00

namespace {
struct Pair {
    unsigned long long a;
    unsigned long long b;
};
struct Guard {
    unsigned long long a;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

// sub_141469dc0: move-out a 16-byte pair from sub_14145de00 result, zero source, run guard cleanup
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141469dc0(Struct_141469dc0_self* self, void* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    Pair* pairResult = (Pair*)bnet_std_Functional_ctor_5de00(&g, &self->capturedState, buffer, room);
    Pair* o = (Pair*)out;
    o->a = pairResult->a;
    o->b = pairResult->b;
    pairResult->a = 0;
    pairResult->b = 0;
    return out;
}
