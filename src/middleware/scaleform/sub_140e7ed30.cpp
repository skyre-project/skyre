// name: GFxFontCompactor::MoveTo  // src: SCALEFORM_SDK (GFxFontCompactor.h declares void MoveTo(SInt16 x, SInt16 y); matched by what it does: tidies the last contour and starts a new one at the point; confidence high)
// sub_140e7ed30: Starts a new contour of the glyph being packed: tidies the previous contour (sub_140e81b20), then adds a contour
// that starts at the next vertex and has one vertex, and adds the start point. The x of a vertex is stored doubled: its lowest bit
// marks the vertex as the control point of a curve.
#include "gfx_paged_array.h"
#include <stddef.h>

namespace {
struct VertexType {  // GFxFontCompactor::VertexType  // src: SCALEFORM_SDK
    short x;                            // 00  doubled, see above
    short y;                            // 02
};
struct ContourType {  // GFxFontCompactor::ContourType  // src: SCALEFORM_SDK
    unsigned DataStart;                 // 00
    unsigned DataSize;                  // 04
};
using VertexArray = gfx::PagedArray<VertexType, 6>;
using ContourArray = gfx::PagedArray<ContourType, 6>;

// Struct_140e7ed30_compactor: the font compactor as this function uses it; src: SHAPE (names src: SCALEFORM_SDK)
struct Struct_140e7ed30_compactor {
    unsigned char _pad_0[0x30];
    VertexArray TmpVertices;            // 30
    ContourArray TmpContours;           // 50
};
static_assert(offsetof(Struct_140e7ed30_compactor, TmpContours) == 0x50, "Struct_140e7ed30_compactor layout");
static_assert(sizeof(Struct_140e7ed30_compactor) == 0x70, "Struct_140e7ed30_compactor layout");
}  // namespace

extern "C" void GFxFontCompactor_NormalizeLastContour(Struct_140e7ed30_compactor* self);  // 140e81b20: tidies the last contour
extern "C" void GArrayPagedBase_allocatePage_81210(ContourArray* contours, unsigned long long page);  // 140e81210: makes a page of TmpContours
extern "C" void GArrayPagedBase_allocatePage_813c0(VertexArray* vertices, unsigned long long page);  // 140e813c0: makes a page of TmpVertices

extern "C" void sub_140e7ed30(Struct_140e7ed30_compactor* self /* src: GUESS (high) */, short x /* src: SCALEFORM_SDK */, short y /* src: SCALEFORM_SDK */) {
    if (self->TmpContours.size)
        GFxFontCompactor_NormalizeLastContour(self);
    const ContourType contour = {(unsigned)self->TmpVertices.size, 1};
    self->TmpContours.Append(contour, GArrayPagedBase_allocatePage_81210);
    const VertexType vertex = {(short)(x * 2), y};
    self->TmpVertices.Append(vertex, GArrayPagedBase_allocatePage_813c0);
}
