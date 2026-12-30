// name: bnet_std::Functional::CopyableCallable::Copy_1413a9fb0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// sub_1413a9fb0: move-out a 16-byte pair from sub_1413a7490's result, zero the source, then run the returned cleanup fn.
#include <windows.h>

namespace {
// Struct_1413a9fb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a9fb0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a9fb0_a1) == 0x10, "Struct_1413a9fb0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_a7490(void*, void*, void*, unsigned long long);  // 1413a7490

namespace {
struct CleanupGuard {
    long long ctx;
    void (*fn)(long long);
    ~CleanupGuard() {
        if (fn)
            fn(ctx);
    }
};
}

extern "C" void** sub_1413a9fb0(Struct_1413a9fb0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    void* key = self->capturedState;
    CleanupGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_a7490(&g, &key, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
