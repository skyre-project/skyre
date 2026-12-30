// name: GFxGlyphFitter::~GFxGlyphFitter  // src: SCALEFORM_SDK (identical code 1.000; declared GFxGlyphFitter::~GFxGlyphFitter(void))
// sub_140e9e010: calls singleton vtable slot +0x60 on fields +0x98, +0x80, +0x48, then sub_140e9df80 on +0x60 and +0x28, tail-calls sub_140e9de60 on +0x8.
#include "types/GFxGlyphFitter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9e010_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9e010_p_3 {
    unsigned char _pad_0[0x48];
    void* buffer;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x10];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9e010_p_3) == 0x68, "Struct_140e9e010_p_3 layout");
}

namespace {
// Struct_140e9e010_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9e010_p_2 {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
    unsigned char _pad_50[0x30];
    void* unk80;  // 80
    unsigned char _pad_88[0x10];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140e9e010_p_2) == 0xA0, "Struct_140e9e010_p_2 layout");
}

namespace {
// Struct_140e9e010_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e010_p {
    unsigned char _pad_0[0x48];
    void* unk48;  // 48
    unsigned char _pad_50[0x30];
    void* unk80;  // 80
    unsigned char _pad_88[0x10];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140e9e010_p) == 0xA0, "Struct_140e9e010_p layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayPagedBase_ClearAndRelease_9df80(void*);  // 140e9df80
extern "C" void GArrayPagedBase_ClearAndRelease_9de60(void*);  // 140e9de60

extern "C" void sub_140e9e010(GFxGlyphFitter* rcx) {
    GFxGlyphFitter* p = rcx;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)p->LerpRampY);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)p->LerpRampX);
    GArrayPagedBase_ClearAndRelease_9df80(((Struct_140e9e010_p_3*)p)->unk60);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (((Struct_140e9e010_p_3*)p)->buffer));
    GArrayPagedBase_ClearAndRelease_9df80(&p->Vertices);
    return GArrayPagedBase_ClearAndRelease_9de60(&p->Contours);
}
