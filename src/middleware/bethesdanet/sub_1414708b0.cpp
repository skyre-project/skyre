// name: bnet_std::Functional::CopyableCallable::Copy_1414708b0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1414708b0: move a 16-byte pair from sub_141470020's result into a2, zero the source, run optional deleter.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414708b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414708b0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414708b0_a1) == 0x10, "Struct_1414708b0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_70020(void* out, void** key, void*, unsigned long long);  // 141470020

namespace {
struct DelGuard {
    void* p;
    void (*d)(void*);
    ~DelGuard() {
        if (d) d(p);
    }
};
}

extern "C" void* sub_1414708b0(Struct_1414708b0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    DelGuard g;
    void* key = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_70020(&g, &key, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
