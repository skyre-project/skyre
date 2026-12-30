// name: bnet_std::Functional::CopyableCallable::Copy_141433020  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_141433020: call sub_141431800 with a1->+8 as input, move returned pair to a2, invoke optional cleanup callback.
#include <windows.h>

namespace {
// Struct_141433020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433020_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141433020_a1) == 0x10, "Struct_141433020_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_31800(void*, void*, void*, unsigned long long);  // 141431800

namespace {
struct CleanupGuard {
    void* p;
    void (*fn)(void*);
    ~CleanupGuard() {
        if (fn) fn(p);
    }
};
}

extern "C" void** sub_141433020(Struct_141433020_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_31800(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
