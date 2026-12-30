// name: bnet_std::Functional::CopyableCallable::Copy_1413a9ef0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413a9ef0: move 16-byte record out of sub_1413a7290 result into *a2, zero source, invoke optional cleanup fn.
#include <windows.h>

namespace {
// Struct_1413a9ef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a9ef0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a9ef0_a1) == 0x10, "Struct_1413a9ef0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_a7290(void* out, void* src, void* buffer, void* room);  // 1413a7290

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    __forceinline ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1413a9ef0(Struct_1413a9ef0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Guard g;
    void* tmp = self->capturedState;
    void** r = (void**)bnet_std_Functional_ctor_a7290(&g, &tmp, buffer, room);
    *(void**)out = r[0];
    ((void**)out)[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
