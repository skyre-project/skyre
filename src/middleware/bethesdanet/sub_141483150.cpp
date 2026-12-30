// name: bnet_std::Functional::CopyableCallable::Copy_141483150  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141483150: copies 16-byte result of sub_14147e620 into a2, zeroes source, runs guard callback, returns a2.
#include <stdint.h>

namespace {
// Struct_141483150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483150_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141483150_a1) == 0x10, "Struct_141483150_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_7e620(void* out, void** in, void* buffer, unsigned long long room);  // 14147e620

namespace {
struct ScopeGuard {
    long long v;
    void (*f)(long long);
    ~ScopeGuard() {
        if (f) f(v);
    }
};
}

extern "C" void* sub_141483150(Struct_141483150_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* unk08 = self->capturedState;
    ScopeGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_7e620(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
