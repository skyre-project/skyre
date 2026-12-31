// name: GFxRenderGen::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.938, 6 matched callees agree; declared void GFxRenderGen::ClearAndRelease(void))
// Empties everything that was made for the last shape and gives the memory back.
#include "types/GFxRenderGen.h"

extern "C" void GCompoundShape_ClearAndRelease(GCompoundShape* self);                                         // 140e62c30: GCompoundShape::ClearAndRelease
extern "C" void GEdgeAA_ClearAndRelease(GFxEdgeAAGenerator* self);                                            // 140e99450
extern "C" void GTessellator_ClearAndRelease(GTessellator* self);                                             // 140e8d500: GTessellator::ClearAndRelease
extern "C" void GFxVertexArray_Resize(GFxVertexArray* self, unsigned count);                                  // 140e87340: GFxVertexArray::Resize
extern "C" void GFxVertexArray_Reserve(GFxVertexArray* self, unsigned count, bool mayShrink);                 // 140e872a0: GFxVertexArray::Reserve
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(gfx::PagedArray<GStrokeVertexType, 6>* array);         // 140e26fc0
extern "C" void GArrayPagedBase_ClearAndRelease_694b0(gfx::PagedArray<GStrokerAA::VertexType, 8>* array);    // 140e694b0
extern "C" void GArrayPagedBase_ClearAndRelease_69420(gfx::PagedArray<GStrokerAA::TriangleType, 8>* array);  // 140e69420

static __forceinline void Clear(GStrokePath* path) {
    GArrayPagedBase_ClearAndRelease_26fc0(&path->Path);
    path->Closed = false;
}

extern "C" void sub_140e69540(GFxRenderGen* self) {
    GCompoundShape_ClearAndRelease(&self->Shape1);
    GCompoundShape_ClearAndRelease(&self->Shape2);
    Clear(&self->Stroker.Path);
    Clear(&self->StrokerAA.Path);
    GArrayPagedBase_ClearAndRelease_694b0(&self->StrokerAA.Vertices);
    GArrayPagedBase_ClearAndRelease_69420(&self->StrokerAA.Triangles);
    GEdgeAA_ClearAndRelease(&self->EdgeAA_Gen);
    GTessellator_ClearAndRelease(&self->Tessellator);
    GFxVertexArray_Resize(&self->VertexArray, 0);
    GFxVertexArray_Reserve(&self->VertexArray, 0, true);
}
