// name: GTessellator::~GTessellator  // src: SCALEFORM_SDK (identical code 1.000, 16 matched callees agree; declared GTessellator::~GTessellator(void))
#include "types/GTessellator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e69130_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e69130_a1 {
    unsigned char _pad_0[0x278];
    unsigned char unk278[0x80];         // 278  src: SHAPE (embedded object: address only)
    unsigned char unk2F8[0x20];         // 2F8  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x20];         // 318  src: SHAPE (embedded object: address only)
    unsigned char unk338[0x8];          // 338  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e69130_a1) == 0x340, "Struct_140e69130_a1 layout");
}
extern "C" void GArrayPagedBase_ClearAndRelease_68a70(void* p);  // 140e68a70
extern "C" void GArrayPagedBase_ClearAndRelease_690a0(void* p);  // 140e690a0
extern "C" void GArrayPagedBase_ClearAndRelease_68e60(void* p);  // 140e68e60
extern "C" void GArrayPagedBase_ClearAndRelease_68ef0(void* p);  // 140e68ef0
extern "C" void GArrayPagedBase_ClearAndRelease_69010(void* p);  // 140e69010
extern "C" void GArrayPagedBase_ClearAndRelease_68b90(void* p);  // 140e68b90
extern "C" void GArrayPagedBase_ClearAndRelease_68cb0(void* p);  // 140e68cb0
extern "C" void GArrayPagedBase_ClearAndRelease_68d40(void* p);  // 140e68d40
extern "C" void GArrayPagedBase_ClearAndRelease_68b00(void* p);  // 140e68b00
extern "C" void GArrayPagedBase_ClearAndRelease_68dd0(void* p);  // 140e68dd0
extern "C" void GArrayPagedBase_ClearAndRelease_68c20(void* p);  // 140e68c20
extern "C" void GArrayPagedBase_ClearAndRelease_68f80(void* p);  // 140e68f80
extern "C" GMemoryHeap* DAT_143275ae0;

// Tears down a sequence of member subobjects and dispatches vtbl+0x60 on the global manager.
extern "C" long long sub_140e69130(GTessellator* tessellator /* src: GUESS (medium) */) {
    GArrayPagedBase_ClearAndRelease_68a70(((Struct_140e69130_a1*)tessellator)->unk338);
    GArrayPagedBase_ClearAndRelease_68a70(&tessellator->RightVertices_Size);
    GArrayPagedBase_ClearAndRelease_68a70(&tessellator->LeftVertices_Size);
    GArrayPagedBase_ClearAndRelease_690a0(&tessellator->Triangles);
    GArrayPagedBase_ClearAndRelease_68a70(&tessellator->MonoStack);
    GArrayPagedBase_ClearAndRelease_68e60(&tessellator->MonoVertices);
    GArrayPagedBase_ClearAndRelease_68ef0(((Struct_140e69130_a1*)tessellator)->unk278);
    GArrayPagedBase_ClearAndRelease_69010(&tessellator->PendingEnds);
    GArrayPagedBase_ClearAndRelease_68b90(&tessellator->BaseLines);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->ChainsAbove);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->ChainsBelow);
    GArrayPagedBase_ClearAndRelease_68cb0(&tessellator->EventVertices);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->SwapEdgesTable);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->StyleCounts);
    GArrayPagedBase_ClearAndRelease_68d40(&tessellator->Intersections);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->InteriorOrder);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->ValidChains);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->InteriorChains);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->ActiveChains);
    GArrayPagedBase_ClearAndRelease_68b00(&tessellator->Scanbeams);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->MonoChainsSorted);
    GArrayPagedBase_ClearAndRelease_68dd0(&tessellator->MonoChains);
    GArrayPagedBase_ClearAndRelease_68c20(&tessellator->Edges);
    GArrayPagedBase_ClearAndRelease_68f80(&tessellator->Paths);
    GArrayPagedBase_ClearAndRelease_68cb0(&tessellator->Vertices);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->VisibleStyles);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tessellator->HistVer);
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, tessellator->HistHor);
}
