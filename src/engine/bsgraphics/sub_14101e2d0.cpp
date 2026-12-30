// name: BSGraphics::Renderer::SetRenderSuspended  // src: GUESS (confidence: low) (interlocked counter at +0x128; increments on suspend, decrements on resume when non-zero)
// Renderer: suspend/resume counter at +0x128 -- a2 == 0 increments it, otherwise decrements it when non-zero
// (interlocked).
#include <intrin.h>

namespace {
// Struct_14101e2d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14101e2d0_self {
    unsigned char _pad_0[0x128];
    int suspendCount;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14101e2d0_self) == 0x12C, "Struct_14101e2d0_self layout");
}

extern "C" void sub_14101e2d0(Struct_14101e2d0_self* self /* src: GUESS (high) */, char resume /* src: GUESS (medium) */) {
    volatile long* n = (volatile long*)&self->suspendCount;  // src: GUESS (medium) counter at +0x128
    if (!resume)
        _InterlockedIncrement(n);
    else if (*(volatile unsigned long*)n != 0)
        _InterlockedDecrement(n);
}
