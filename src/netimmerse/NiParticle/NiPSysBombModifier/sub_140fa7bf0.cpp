// name: NiPSysBombModifier::AllocateParticles  // src: GUESS (confidence: low) (reads handle at +0x2A0, calls its vtable slot with count and stride, adds result to handle+8)
#include "types/Struct_140fa7bb0.h"
#include "types/NiPSysBombModifier.h"

namespace {
// Struct_140fa7bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa7bf0_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa7bf0_self) == 0x2A8, "Struct_140fa7bf0_self layout");
}

extern "C" int sub_140fa7bf0(NiPSysBombModifier* self /* src: GUESS (high) */, int count /* src: GUESS (low) */) {
    // Handle lives at +0x2A0; the header prefix ends before it, so access stays by byte offset.
    Struct_140fa7bb0* handle = (Struct_140fa7bb0*)((Struct_140fa7bf0_self*)self)->outputStream;  // src: GUESS (medium)
    int stride = 4;  // src: GUESS (low)
    int written = (((int (*)(void*, int, int, int*, int))handle->unk18))(handle, count, 4, &stride, 1);  // src: GUESS (low)
    handle->unk08 += written;
    return written;  // src: GUESS (low)
}
