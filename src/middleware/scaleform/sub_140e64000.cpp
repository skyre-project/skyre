// name: GFxCachedStroke::~GFxCachedStroke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775; declared GFxCachedStroke::~GFxCachedStroke(void))
// Releases refcounted members and frees sub-objects of a1; tail-calls manager free of a1[1].
#include "types/GFxCachedStroke.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e64000_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e64000_v4 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140e64000_v4) == 0x40, "Struct_140e64000_v4 layout");
}
extern "C" void sub_140e86b10(char* a);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e64000(GFxCachedStroke* self) {
    void* verticesCache = self->VerticesCache;
    if (verticesCache)
        (*(void (**)(void*, void*, int))(*(char**)verticesCache + 0xE8))(verticesCache, &self->VerticesCache, 1);
    self->VerticesCache = 0;
    self->VerticesCache_hData = 0;
    void* coordsCache = self->CoordsCache;
    if (coordsCache)
        (*(void (**)(void*, void*, int))(*(char**)coordsCache + 0xE8))(coordsCache, &self->CoordsCache, 1);
    self->CoordsCache = 0;
    self->CoordsCache_hData = 0;
    Struct_140e64000_v4* cachedMesh = (Struct_140e64000_v4*)self->pCachedMesh;
    if (cachedMesh) {
        void* unk30 = cachedMesh->unk30;
        if (unk30)
            (*(void (**)(void*, void*, int))(*(char**)unk30 + 0xE8))(unk30, &cachedMesh->unk30, 2);
        cachedMesh->unk30 = 0;
        cachedMesh->unk38 = 0;
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, cachedMesh->unk18);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, cachedMesh);
    }
    sub_140e86b10((char*)&self->Vertices_Size);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->CoordCounts);
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->Coords);
}
