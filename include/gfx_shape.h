// gfx_shape.h -- how the shapes of Scaleform GFx are taken apart. Class names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include "gfx_object.h"
#include "types/GFxMeshSet.h"
#include "types/GFxPathAllocator__Page.h"
#include "types/GFxShapeBase.h"
#include "types/GFxShapeNoStyles.h"

extern "C" void GFxMeshCache_AddShapeToKillList(void* cache, void* shape);  // 140df1ac0

namespace gfx {

// ~GFxPathAllocator, and its Clear.
__forceinline void FreePages(GFxPathAllocator* self) {
    void** page = (void**)self->pFirstPage;
    while (page) {
        void** next = (void**)*page;
        Free(page);
        page = next;
    }
    self->pFirstPage = nullptr;
    self->pLastPage = nullptr;
    self->FreeBytes = 0;
}

// ~GFxShapeBase without its first step, setting the virtual functions.
__forceinline void ReleaseMeshes(GFxShapeBase* self) {
    if (self->pMeshCache)
        GFxMeshCache_AddShapeToKillList(self->pMeshCache, self);
    GFxMeshSet* mesh = self->pPreTessMesh;
    self->pMeshCache = nullptr;
    if (mesh)
        ((void (*)(GFxMeshSet*, int))mesh->vtbl->vf0)(mesh, 1);
    self->pPreTessMesh = nullptr;
}

// ~GFxShapeBase
__forceinline void DestroyShapeBase(GFxShapeBase* self) {
    self->__vftable = vtbl_141a3e628;
    ReleaseMeshes(self);
}

}  // namespace gfx
