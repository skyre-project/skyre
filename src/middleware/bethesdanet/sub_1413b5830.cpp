// name: bnet_std::Functional::CopyableCallable::Copy_1413b5830  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413b5830: call sub_1413b5000 into a 16-byte temp, move its pair into *a2, zero the source, run the temp's deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413b5830_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b5830_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b5830_a1) == 0x10, "Struct_1413b5830_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_b5000(void* out, void* pp, void* buffer, unsigned long long room);  // 1413b5000

namespace {
struct Holder {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Holder() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_1413b5830(Struct_1413b5830_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* p = (unsigned long long*)self->capturedState;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_b5000(&h, &p, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
