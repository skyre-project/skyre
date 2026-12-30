// name: GFxPlaceObject2::UnpackEventHandlers  // src: SCALEFORM_SDK (slot 9 of GFxPlaceObject2's vtable 141a2ab68 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d54850: lazy-init accessor; returns cached qword at +9 or fills via vfunc +0x40 and dispatches global vfunc +0x60.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d54850_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d54850_a1_2 {
    unsigned char _pad_0[0x9];
    unsigned char eventFlags[0x7];  // 09  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d54850_a1_2) == 0x10, "Struct_140d54850_a1_2 layout");
}

namespace {
// Struct_140d54850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d54850_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d54850_unk00) == 0x48, "Struct_140d54850_unk00 layout");
}

namespace {
// Struct_140d54850_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxPlaceObject2 at the same offsets
struct Struct_140d54850_a1 {
    Struct_140d54850_unk00* vtbl;      // 00  src: GUESS (medium)
    signed char pData;                  // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d54850_a1) == 0x10, "Struct_140d54850_a1 layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// Retail keeps this record at rsp+0x20..rsp+0xa0 (0x80 bytes, the GS cookie follows). Ours was 0x68 bytes: vfunc +0x40
// fills the whole record and wrote past it into this frame's saved rbx, so the CALLER's rbx came back with its low
// dword zeroed (Tween menu rollover crash 2026-11-21: sub_140d5f4c0's rbx = 0x3e00000000 after its +0x48 vcall,
// then sub_140d64eb0 faulted). Pad to retail's size.
struct Frame {
    unsigned long long v5[2];  // rsp+0x20
    long long v6;                       // +0x30
    char v7[32];                        // +0x38 (sub_140d6dcf0)
    char v8[24];                        // +0x58 (sub_140d03aa0)
    float v9;                           // +0x70
    int v10;                            // +0x74
    long long v11;                      // +0x78
    long long v12;                      // +0x80 (the result)
    char tail[0x18];                    // +0x88 .. +0xa0
};
static_assert(sizeof(Frame) == 0x80, "retail record rsp+0x20..rsp+0xa0");
}

extern "C" long long sub_140d54850(Struct_140d54850_a1* self) {
    if (self->pData >= 0)
        return 0;
    long long result = *(long long*)((Struct_140d54850_a1_2*)self)->eventFlags;
    if (result)
        return result;
    Frame f;
    f.v5[0] = 0;
    f.v5[1] = 0;
    f.v6 = 0;
    GRenderer_Cxform_ctor(f.v7);
    GFxMatrix2D_SetIdentity(f.v8);
    f.v11 = 0x40000;
    f.v9 = 0.0f;
    f.v10 = 0;
    (*(void (**)(void*, void*))(self->vtbl)->unk40)(self, f.v5);
    long long eventFlags = f.v12;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(f.v5[0]));
    return eventFlags;
}
