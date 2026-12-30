// name: bnet_std::Functional::CopyableCallable::Copy_1413a50d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair out of a lookup result into *a2, zeroes the source, then calls the optional deleter.
#include <windows.h>

namespace {
// Struct_1413a50d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a50d0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a50d0_a1) == 0x10, "Struct_1413a50d0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_a4330(void* out, void* src, void* buffer, unsigned long long room);  // 1413a4330

namespace {
struct Tmp {
    unsigned long long v7;
    void (*v8)(unsigned long long);
};
}

extern "C" unsigned long long* sub_1413a50d0(Struct_1413a50d0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    unsigned long long* unk08;
    Tmp t;
    try {
        unk08 = (unsigned long long*)self->capturedState;
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_a4330(&t, &unk08, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (t.v8)
            t.v8(t.v7);
    } catch (...) {
        throw;
    }
    return out;
}
