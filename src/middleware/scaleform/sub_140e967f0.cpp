// name: GEdgeAA::~GEdgeAA  // src: SCALEFORM_SDK (identical code 1.000, 6 matched callees agree; declared GEdgeAA::~GEdgeAA(void))
// sub_140e967f0: calls vtable+0x60 on global with a1+0xd8 and a1+0x60, then tears down subobjects at +0xb8/+0x98/+0x78/+0x40/+0x20 and tail-calls sub_140e96760(a1).
#include "types/GMemoryHeap.h"
#include "types/Struct_140e96760.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e967f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e967f0_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x38];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x20];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e967f0_p) == 0xC0, "Struct_140e967f0_p layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayPagedBase_ClearAndRelease_966d0(void*);  // 140e966d0
extern "C" void GArrayPagedBase_ClearAndRelease_96520(void*);  // 140e96520
extern "C" void GArrayPagedBase_ClearAndRelease_96490(void*);  // 140e96490
extern "C" void GArrayPagedBase_ClearAndRelease_96640(void*);  // 140e96640
extern "C" void GArrayPagedBase_ClearAndRelease_965b0(void*);  // 140e965b0
extern "C" long long GArrayPagedBase_ClearAndRelease_96760(void*);  // 140e96760

extern "C" long long sub_140e967f0(Struct_140e96760* p) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->unkD8);
    GArrayPagedBase_ClearAndRelease_966d0(((Struct_140e967f0_p*)p)->unkB8);
    GArrayPagedBase_ClearAndRelease_96520(((Struct_140e967f0_p*)p)->unk98);
    GArrayPagedBase_ClearAndRelease_96490(((Struct_140e967f0_p*)p)->unk78);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->unk60);
    GArrayPagedBase_ClearAndRelease_96640(((Struct_140e967f0_p*)p)->unk40);
    GArrayPagedBase_ClearAndRelease_965b0(((Struct_140e967f0_p*)p)->unk20);
    return GArrayPagedBase_ClearAndRelease_96760(p);
}
