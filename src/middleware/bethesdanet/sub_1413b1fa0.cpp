// name: bnet_std::Functional::CopyableCallable::Copy_1413b1fa0  // src: GUESS (confidence: medium) (copies the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves the result pair of sub_1413b19e0 into *a2, clears the source, then runs the guard's cleanup fn.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413b1fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b1fa0_a1 {
    unsigned char _pad_0[0x8];
    void* capturedState;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b1fa0_a1) == 0x10, "Struct_1413b1fa0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_b19e0(void* out, void* in, void* buffer, void* room);  // 1413b19e0

namespace {
struct CleanupGuard {
    unsigned long long v7;
    void (*v8)(unsigned long long);
    ~CleanupGuard() {
        if (v8)
            v8(v7);
    }
};
}

extern "C" void* sub_1413b1fa0(Struct_1413b1fa0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    void* tmp = self->capturedState;
    CleanupGuard g;
    void** functional = (void**)bnet_std_Functional_ctor_b19e0(&g, &tmp, buffer, room);
    *(void**)out = functional[0];
    ((void**)out)[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
