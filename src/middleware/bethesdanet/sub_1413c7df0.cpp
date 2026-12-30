// name: bnet_std::Functional::CopyableCallable::Copy_1413c7df0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair from sub_1413c76d0's result into *a2, zeroes the source, runs the temp's deleter.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413c7df0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c7df0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413c7df0_a1) == 0x10, "Struct_1413c7df0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_c76d0(void* out, void** key, void* buffer, unsigned long long room);  // 1413c76d0

namespace {
struct DelGuard {
    void* obj;
    void (*fn)(void*);
    ~DelGuard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void** sub_1413c7df0(Struct_1413c7df0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    DelGuard g;
    void* unk08 = self->capturedState;
    void** functional = (void**)bnet_std_Functional_ctor_c76d0(&g, &unk08, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
