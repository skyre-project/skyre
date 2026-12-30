// name: bnet_std::Functional::CopyableCallable::Copy_1413b0a50  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Copies a 16-byte result from sub_1413b0320 into *a2, zeroes the source, and runs the scoped cleanup callback.
#include <windows.h>

namespace {
// Struct_1413b0a50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b0a50_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b0a50_a1) == 0x10, "Struct_1413b0a50_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_b0320(void* out, void** in, void* buffer, unsigned long long room);  // 1413b0320

namespace {
struct CleanupGuard {
    long long v7;
    void (*v8)(long long);
    ~CleanupGuard() {
        if (v8)
            v8(v7);
    }
};
}

extern "C" void* sub_1413b0a50(Struct_1413b0a50_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard tmp;
    void* unk08 = self->capturedState;
    void** r = (void**)bnet_std_Functional_ctor_b0320(&tmp, &unk08, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}
