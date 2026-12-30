// name: bnet_std::Functional::CopyableCallable::Copy_1414657f0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414657f0: moves a 16-byte pair out of a callee result into *a2, then runs a guarded callback.
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1414657f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414657f0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414657f0_a1) == 0x10, "Struct_1414657f0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d700(void* out, void* in, void* buffer, unsigned long long room);  // 14145d700

namespace {
struct Guard {
    unsigned long long arg;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(arg);
    }
};
}

extern "C" void* sub_1414657f0(Struct_1414657f0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    void* unk08 = out;
    unk08 = self->capturedState;
    void** r = (void**)bnet_std_Functional_ctor_5d700(&g, &unk08, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
