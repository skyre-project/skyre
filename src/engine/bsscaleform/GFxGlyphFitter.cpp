// GFxGlyphFitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxGlyphFitter.h
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void GArrayPagedBase_ClearAndRelease(gfx::PagedArray<GFxGlyphFitter::ContourType, 4>* array);  // 140eaaea0: ClearAndRelease
extern "C" void GArrayPagedBase_ClearAndRelease_aaf30(gfx::PagedArray<GFxGlyphFitter::VertexType, 6>* array);  // 140eaaf30: ClearAndRelease
extern "C" void GArrayPagedBase_allocatePage_ab3a0(gfx::PagedArray<GFxGlyphFitter::ContourType, 4>* array, size_t page);  // 140eab3a0
extern "C" void GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage(gfx::PagedArray<GFxGlyphFitter::VertexType, 6>* array, size_t page);  // 140eab440

// sub_140eaafc0  name: GFxGlyphFitter::ClearAndRelease  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxGlyphFitter::ClearAndRelease(void))
void GFxGlyphFitter::ClearAndRelease() {
    SKD_FN(140eaafc0);
    GArrayPagedBase_ClearAndRelease(&Contours);
    GArrayPagedBase_ClearAndRelease_aaf30(&Vertices);
    gfx::ClearAndRelease(&LerpRampX);
    gfx::ClearAndRelease(&LerpRampY);
}

// sub_140eab240  name: GFxGlyphFitter::LineTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.656; declared void GFxGlyphFitter::LineTo(int,int))
// Adds a point to the last contour, unless it is the same as the point before.
void GFxGlyphFitter::LineTo(int x, int y) {
    SKD_FN(140eab240);
    const VertexType vertex = {(int16_t)x, (int16_t)y};
    const VertexType& last = Vertices[Vertices.size - 1];
    if (vertex.x != last.x || vertex.y != last.y) {
        Vertices.Append(vertex, GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage);
        ++Contours[Contours.size - 1].NumVertices;
    }
}

// sub_140eab2f0  name: GFxGlyphFitter::MoveTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.767, 1 matched callees agree; declared void GFxGlyphFitter::MoveTo(int,int))
// Starts a contour with its first point.
// body: MUDCRAB (unmapped/support/FreeFunction_eab2f0.cpp)
void GFxGlyphFitter::MoveTo(int x, int y) {
    SKD_FN(140eab2f0);
    ContourType contour;
    contour.NumVertices = 1;
    contour.StartVertex = (uint32_t)Vertices.size;
    const VertexType vertex = {(int16_t)x, (int16_t)y};
    Contours.Append(contour, GArrayPagedBase_allocatePage_ab3a0);
    Vertices.Append(vertex, GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage);
}
