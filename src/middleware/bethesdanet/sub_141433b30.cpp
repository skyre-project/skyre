// name: bnet_std::Functional::CopyableCallable::Move_141433b30  // src: GUESS (confidence: medium) (moves the stored value into a new callable, in the caller's buffer when it fits, and returns it)
// Moves a 16-byte pair out of sub_141431500's result into *a2, zeroes the source, then runs the temp's cleanup fn.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141433b30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141433b30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141433b30_a1) == 0x10, "Struct_141433b30_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_31500(void* out, void* src, void* buffer, unsigned long long room);  // 141431500

namespace {
struct CleanupGuard {
    unsigned long long obj;
    void(__fastcall* fn)(unsigned long long);
    ~CleanupGuard() {
        if (fn) fn(obj);
    }
};
}

extern "C" unsigned long long* sub_141433b30(Struct_141433b30_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    CleanupGuard g;
    unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_31500(&g, &self->capturedState, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}
