// name: bnet_std::Functional::CopyableCallable::Copy_1414659d0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414659d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414659d0_a1 {
    unsigned char _pad_0[0x8];
    long long capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414659d0_a1) == 0x10, "Struct_1414659d0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5dc00(void* out, void* key, void* buffer, unsigned long long room);  // 14145dc00

namespace {
struct HolderGuard {
    long long v7;
    void (*v8)(long long);
    ~HolderGuard() {
        if (v8) v8(v7);
    }
};
}

// sub_1414659d0: move-out of a 16-byte payload via sub_14145dc00, then release holder
extern "C" long long* sub_1414659d0(Struct_1414659d0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    HolderGuard g;
    long long slot = self->capturedState;
    long long* functional = (long long*)bnet_std_Functional_ctor_5dc00(&g, &slot, buffer, room);
    *out = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
