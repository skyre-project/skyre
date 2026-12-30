// name: bnet_std::Functional::CopyableCallable::Move_141469be0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469be0: moves a 16-byte record out of sub_14145d900's result, clears the source, then runs the holder's optional callback.
#include <windows.h>

namespace {
// Struct_141469be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469be0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469be0_a1) == 0x10, "Struct_141469be0_a1 layout");
}

extern "C" unsigned long long* bnet_std_Functional_ctor_5d900(void* out, void* src, void* buffer, unsigned long long room);  // 14145d900

namespace {
struct Holder {
    unsigned long long a;
    void (*f)(unsigned long long);
    ~Holder() {
        if (f) f(a);
    }
};
}

extern "C" unsigned long long* sub_141469be0(Struct_141469be0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder g;
    unsigned long long* v = bnet_std_Functional_ctor_5d900(&g, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
