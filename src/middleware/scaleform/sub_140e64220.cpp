// name: GFxMeshSet::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtable, drops cached strokes, meshes and shape and frees the object by the flags)
// Teardown for the object at sub_140e64220: resets vptr, releases owned members, optionally frees this (size 0xC8).
#include "types/Struct_140e64220.h"
#include "types/Struct_140e64100.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMeshSet.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3fbb0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e86b10(char* a);
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GArray_GFxMesh_DestructArray(void* a, void* b);  // 140e65320
extern "C" void GConstructorMov_GFxMesh_DestructArray(void* a, void* b);  // 140e65440

namespace {
__forceinline void rel(void* arg) {
    GMemoryHeap* o = GMemory_pGlobalHeap;
    o->vtbl->Free(o, arg);
}
}

extern "C" GFxMeshSet* sub_140e64220(GFxMeshSet* self, char flags) {
    *(void**)self = GFxMeshSet_vftable;
    void* verticesCache = self->VerticesCache;
    if (verticesCache)
        (*(void (**)(void*, void*, int))(*(char**)verticesCache + 0xE8))(verticesCache, &self->VerticesCache, 1);
    self->VerticesCache = 0;
    self->VerticesCache_hData = 0;
    if ((unsigned char)((char*)self)[0x99] > 0xE)
        rel(self->keyStorage);
    Struct_140e64100* texture9Grids = (Struct_140e64100*)self->pTexture9Grids;
    if (texture9Grids) {
        rel(texture9Grids->unk00);
        rel(texture9Grids);
    }
    Struct_140e64220* imgAdjustMatrices = (Struct_140e64220*)self->pImgAdjustMatrices;
    if (imgAdjustMatrices) {
        rel(imgAdjustMatrices->unk00);
        rel(imgAdjustMatrices);
    }
    rel(self->Shapes);
    sub_140e86b10((char*)&self->Vertices_Size);
    GArray_GFxMesh_DestructArray(self->Strokes, (void*)(self->Strokes_Size));
    rel(self->Strokes);
    GConstructorMov_GFxMesh_DestructArray(self->Meshes, (void*)(self->Meshes_Size));
    rel(self->Meshes);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            rel(self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xC8);
    }
    return self;
}
