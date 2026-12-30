// name: bnet_std::Functional::CopyableCallable::Move_141396cd0  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair returned by sub_14138c660(this+8) into *out, zeroes the source, then invokes the optional callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141396cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141396cd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141396cd0_a1) == 0x10, "Struct_141396cd0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_8c660(void* out, void* src, void**, unsigned long long);  // 14138c660

namespace {
struct Holder {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_141396cd0(Struct_141396cd0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_8c660(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
