// name: bnet_std::Functional::CopyableCallable::Copy_1413af3c0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte record out of sub_1413aee40's result into *a2, then runs the held cleanup callback.
#include <stddef.h>

namespace {
// Struct_1413af3c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413af3c0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413af3c0_a1) == 0x10, "Struct_1413af3c0_a1 layout");
}

extern "C" void** bnet_std_Functional_ctor_aee40(void* out, void* in, void**, unsigned long long);  // 1413aee40

namespace {
struct Holder {
    void* f0;
    void (*fn)(void*);
    ~Holder() {
        if (fn) fn(f0);
    }
};
}

extern "C" void** sub_1413af3c0(Struct_1413af3c0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* p = self->capturedState;
    Holder h;
    void** r = bnet_std_Functional_ctor_aee40(&h, &p, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
