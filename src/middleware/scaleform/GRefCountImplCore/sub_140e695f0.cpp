// name: GFxRenderGen::GetNumBytes  // src: GUESS (confidence: medium) (the memory that its strokers, tessellator and edge generator use)
#include "gfx_paged_array.h"
#include "types/GFxRenderGen.h"
#include "types/GFxVertexDesc.h"

extern "C" size_t sub_140e62df0(const GCompoundShape* self);            // GCompoundShape::GetNumBytes
extern "C" size_t GEdgeAA_GetNumBytes(const GFxEdgeAAGenerator* self);  // 140e99760
extern "C" size_t GTessellator_GetNumBytes(const GTessellator* self);   // 140e8d860

extern "C" size_t sub_140e695f0(const GFxRenderGen* self) {
    return sub_140e62df0(&self->Shape1) + sub_140e62df0(&self->Shape2) + gfx::NumBytes(self->Stroker.Path.Path) + GTessellator_GetNumBytes(&self->Tessellator) +
           gfx::NumBytes(self->StrokerAA.Path.Path) + gfx::NumBytes(self->StrokerAA.Vertices) + gfx::NumBytes(self->StrokerAA.Triangles) +
           GEdgeAA_GetNumBytes(&self->EdgeAA_Gen) + self->VertexArray.AllocSize * self->VertexArray.pVertexDesc->VertexSize;
}
