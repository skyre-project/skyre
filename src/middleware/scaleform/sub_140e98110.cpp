// name: GEdgeAA::AddShape_140e98110  // src: GUESS (confidence: low) (takes the vertices and the triangles of a GTessellator and then calls ProcessEdges)
// Takes the triangles of a shape from the tessellator and adds smooth edges to them. If some of the fill styles have a texture, the
// triangles are sorted by style at the end.
#include "gfx_edge_aa.h"
#include "gfx_tessellator.h"

extern "C" void sub_140e99440(gfx::EdgeAA* self);  // Clear
extern "C" void GArrayPagedBase_PushBack(gfx::EdgeAA* self, const gfx::TessPoint* vertex);  // 140e993d0: AddVertex
extern "C" void GEdgeAA_AddTriangle(gfx::EdgeAA* self, unsigned vertex1, unsigned vertex2, unsigned vertex3, unsigned style);  // 140e991d0: AddTriangle
extern "C" void GEdgeAA_ProcessEdges(gfx::EdgeAA* self, float width, unsigned method);  // 140e997c0: ProcessEdges
extern "C" void sub_140e9a970(gfx::EdgeAA* self);  // SortTrianglesByStyle
extern "C" void GTessellator_TriangulateMonotone(gfx::Tessellator* self, unsigned index);  // 140e8e350: TriangulateMonotone

static __forceinline void AddMonotone(gfx::EdgeAA* self, gfx::Tessellator* tessellator, unsigned index, unsigned style) {
    GTessellator_TriangulateMonotone(tessellator, index);
    const unsigned numTriangles = (unsigned)tessellator->triangles.size;
    for (size_t i = 0; i < numTriangles; ++i) {
        const gfx::Triangle& triangle = tessellator->triangles[i];
        GEdgeAA_AddTriangle(self, triangle.vertices[0], triangle.vertices[1], triangle.vertices[2], style);
    }
}

extern "C" void sub_140e98110(gfx::EdgeAA* self, gfx::Tessellator* tessellator, const gfx::FillStyle* styles, size_t numStyles, float width,
                              unsigned method, unsigned unk10C) {
    sub_140e99440(self);
    self->unk10C = unk10C;
    self->styles = styles;
    self->numStyles = numStyles;
    if (styles && numStyles == 0)
        self->styles = nullptr;
    self->hasTexture = false;

    for (unsigned i = 0; i < (unsigned)tessellator->eventVertices.size; ++i)
        GArrayPagedBase_PushBack(self, &tessellator->eventVertices[i]);

    const int numKnownStyles = self->styles ? (int)self->numStyles : 0;
    for (unsigned i = 0; i < (unsigned)tessellator->monotones.size; ++i) {
        int style = (int)tessellator->monotones[i].style - 1;  // 0 means that nothing is filled
        if (style < numKnownStyles && self->styles[style].hasTexture) {
            style |= gfx::kAAStyleHasTexture;
            self->hasTexture = true;
        }
        AddMonotone(self, tessellator, i, (unsigned)style);
    }
    GEdgeAA_ProcessEdges(self, width, method);
    if (self->hasTexture)
        sub_140e9a970(self);
}
