// name: GFxMeshSet::GFxMeshSet  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 1 matched callees agree; declared GFxMeshSet::GFxMeshSet(float,float,bool,bool))
// Initializes an object at a1: vtable, zeroed slots, sub-object at +0x50, float/byte fields; returns a1.
#include "types/GFxMeshSet.h"
#include <windows.h>
#include <stdint.h>
#include "types/GFxVertexArray.h"
#include "global_names.h"

extern "C" char DAT_141a3fbb0[];
extern "C" GFxVertexArray* GFxVertexArray_ctor_86aa0(void* self, void* heap, unsigned int format, unsigned int count);  // 140e86aa0
extern "C" GFxMeshSet* sub_140e63af0(GFxMeshSet* self, float screenPixelSize, float curveError, char edgeAADisabled, char optTriangles) {
    *(void**)self = GFxMeshSet_vftable;
    self->Meshes = 0;
    *(void**)&self->Meshes_Size = 0;
    self->Meshes_Policy_Capacity = 0;
    self->Strokes = 0;
    *(void**)&self->Strokes_Size = 0;
    self->Strokes_Policy_Capacity = 0;
    GFxVertexArray_ctor_86aa0(&self->Vertices_Size, 0, 0, 0);
    self->VerticesCache = 0;
    self->VerticesCache_hData = 0;
    self->Shapes = 0;
    self->Shapes_Size = 0;
    self->Shapes_Policy_Capacity = 0;
    self->OptimizeTriangles = optTriangles;
    self->ScreenPixelSize = screenPixelSize;
    self->PixelCurveError = curveError;
    self->EdgeAADisabled = edgeAADisabled;
    *(uint16_t*)&self->EdgeAA = 0;
    self->AllowCxformAddAlpha = 0;
    self->Locked = 0;
    *(uint32_t*)&self->ScaleMultiplier = 0x3F800000u;
    *(uint32_t*)&self->ScaleMultiplierInv = 0x3F800000u;
    self->keyCategory = 0;
    self->keyStorage = 0;
    self->pInstance = nullptr;
    self->pTexture9Grids = 0;
    self->pImgAdjustMatrices = 0;
    self->NumStrokes = 0;
    return self;
}
