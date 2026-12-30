// name: GFxMeshSet::~GFxMeshSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946, 1 matched callees agree; declared GFxMeshSet::~GFxMeshSet(void))
// sub_140e64100: object teardown (vptr reset, release held members via global vtable, call helpers, tail-dispatch).
#include "types/Struct_140e64220.h"
#include "types/Struct_140e64100.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMeshSet.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3fbb0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e86b10(char* a);
extern "C" void GArray_GFxMesh_DestructArray(void* a, void* b);  // 140e65320
extern "C" void GConstructorMov_GFxMesh_DestructArray(void* a, void* b);  // 140e65440

namespace {
__forceinline void ReleaseVF(void* arg) {
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    obj->vtbl->Free(obj, arg);
}
}

extern "C" void* sub_140e64100(GFxMeshSet* self) {
    *(char**)self = GFxMeshSet_vftable;
    void* verticesCache = self->VerticesCache;
    if (verticesCache)
        (*(void (**)(void*, void*, int))(*(char**)verticesCache + 0xE8))(verticesCache, &self->VerticesCache, 1);
    self->VerticesCache = 0;
    self->VerticesCache_hData = 0;
    if ((unsigned char)((char*)self)[0x99] > 0xE)
        ReleaseVF(self->keyStorage);
    Struct_140e64100* texture9Grids = (Struct_140e64100*)self->pTexture9Grids;
    if (texture9Grids) {
        ReleaseVF(texture9Grids->unk00);
        ReleaseVF(texture9Grids);
    }
    Struct_140e64220* imgAdjustMatrices = (Struct_140e64220*)self->pImgAdjustMatrices;
    if (imgAdjustMatrices) {
        ReleaseVF(imgAdjustMatrices->unk00);
        ReleaseVF(imgAdjustMatrices);
    }
    ReleaseVF(self->Shapes);
    sub_140e86b10((char*)&self->Vertices_Size);
    GArray_GFxMesh_DestructArray(self->Strokes, (void*)(self->Strokes_Size));
    ReleaseVF(self->Strokes);
    GConstructorMov_GFxMesh_DestructArray(self->Meshes, (void*)(self->Meshes_Size));
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((void* (*)(void*, void*))obj->vtbl->Free)(obj, self->Meshes);
}
