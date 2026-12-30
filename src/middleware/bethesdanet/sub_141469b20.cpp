// name: bnet_std::Functional::CopyableCallable::Move_141469b20  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141469b20: move-out of a 16-byte pair from sub_14145d700 result, then invoke local cleanup callback.
#include <windows.h>

namespace {
// Struct_141469b20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141469b20_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141469b20_a1) == 0x10, "Struct_141469b20_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_5d700(void* out, void* src, void* buffer, void* room);  // 14145d700

namespace {
struct CleanupGuard {
    unsigned long long data;
    void (*fn)(unsigned long long);
    ~CleanupGuard() {
        if (fn)
            fn(data);
    }
};
}

extern "C" void* sub_141469b20(Struct_141469b20_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_5d700(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
