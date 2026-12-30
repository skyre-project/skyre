// name: GFxPlaceObject3::GetEventHandlers  // src: GUESS (confidence: low) (the event handlers kept in the tag, unpacked first when needed; null when it has none)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d54910: lazy-init getter; returns cached qword at +9 or runs init + vcall on global.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2abc0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d54910_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d54910_a1 {
    unsigned char _pad_0[0x9];
    unsigned char cachedResult[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d54910_a1) == 0x10, "Struct_140d54910_a1 layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* a);  // 140d03aa0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Frame {
    unsigned long long lo;              // 0x00 (rsp+0x20)
    unsigned long long hi;              // 0x08
    unsigned long long v6;              // 0x10 (rsp+0x30)
    char v7[0x20];                      // 0x18 (rsp+0x38)
    char v8[0x18];                      // 0x38 (rsp+0x58)
    float f;                            // 0x50 (rsp+0x70)
    int i;                              // 0x54 (rsp+0x74)
    unsigned long long q;               // 0x58 (rsp+0x78)
    unsigned long long r;               // 0x60 (rsp+0x80)
    char tail[0x18];                    // 0x68 .. 0x80 (rsp+0x88 .. rsp+0xa0, the GS cookie follows)
};
// Same record as sub_140d54850 (ui2 2026-11-21): vfunc +0x40 fills the whole 0x80 bytes; at 0x68 it wrote into the
// saved registers of this frame.
static_assert(sizeof(Frame) == 0x80, "retail record rsp+0x20..rsp+0xa0");
}

extern "C" long long sub_140d54910(GVClass_141a2abc0* self /* src: GUESS (medium) */) {
    if ((signed char)self->unk08 >= 0)
        return 0;
    long long res = *(long long*)((Struct_140d54910_a1*)self)->cachedResult;
    if (res)
        return res;
    Frame f;
    f.lo = 0;
    f.hi = 0;
    f.v6 = 0;
    GRenderer_Cxform_ctor(f.v7);
    GFxMatrix2D_SetIdentity(f.v8);
    f.q = 0x40000;
    f.f = 0.0f;
    f.i = 0;
    ((void (*)(GVClass_141a2abc0*, void*))self->vtbl->vf8)(self, &f.lo);
    long long result = f.r;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)f.lo);
    return result;
}
