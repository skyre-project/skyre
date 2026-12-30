// name: bnet_std::Functional::CopyableCallable::Copy_1414658b0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414658b0: moves a 16-byte pair out of sub_14145d900's result into *a2, zeroes the source, then runs the optional cleanup callback.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414658b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414658b0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414658b0_a1) == 0x10, "Struct_1414658b0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d900(void* out, void* in, void* buffer, unsigned long long room);  // 14145d900

namespace {
struct CleanupTmp {
    long long v7;
    void (*fn)(long long);
    ~CleanupTmp() {
        if (fn) fn(v7);
    }
};
}

extern "C" void* sub_1414658b0(Struct_1414658b0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupTmp t;
    void* unk08 = self->capturedState;
    long long* r = (long long*)bnet_std_Functional_ctor_5d900(&t, &unk08, buffer, room);
    *(long long*)out = r[0];
    *((long long*)out + 1) = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
