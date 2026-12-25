// name: CallVirtualSlot40OnArg2  // src: GUESS (confidence: low) (pure tail-call thunk; loads vtable slot +0x40 of a2, passes a1+8, no class context)
// sub_140f98740: tail-call vfunc +0x40 on a2 with (char*)((Struct_140f98740_a1*)a1)->unk08
#include "types/NiStream.h"
#include <stdint.h>

namespace {
// Struct_140f98740_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f98740_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f98740_a1) == 0x10, "Struct_140f98740_a1 layout");
}

// Opaque_140f98740_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f98740_a1;

extern "C" uint64_t sub_140f98740(Opaque_140f98740_a1* a1, NiStream* a2) {
    return ((uint64_t (*)(void*, void*))(*(NiStream_vtbl**)a2)->RegisterFixedString)(a2, ((Struct_140f98740_a1*)a1)->unk08);
}
