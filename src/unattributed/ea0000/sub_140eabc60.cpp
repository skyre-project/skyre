// name: Tessellator::BuildScanlineEdgeFlags  // src: GUESS (confidence: medium) (fills a per-row byte table over the int16 bounding box, then ORs winding flags for each path point)
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

// Marks the rows (or columns) in which the outline has a horizontal (or vertical) edge or a peak: 1 at the one side of the shape, 2 at the other.
extern "C" void sub_140eabc60(GFxGlyphFitter* self, int direction) {
    constexpr unsigned kStatId = 2;
    const int first = direction == GFxGlyphFitter::kFitX ? self->MinX : self->MinY;
    const int last = direction == GFxGlyphFitter::kFitX ? self->MaxX : self->MaxY;
    const size_t numRows = last - first + 1;
    gfx::ResizeUnsafe<kStatId, 0>(&self->Events, numRows);
    crt_memset(self->Events.items, 0, numRows);

    for (unsigned i = 0; i < (unsigned)self->Contours.size; ++i) {
        const GFxGlyphFitter::ContourType& contour = self->Contours[i];
        if (contour.NumVertices <= 2)
            continue;
        self->Events.items[0] = 3;
        for (unsigned j = 0; j < contour.NumVertices; ++j) {
            const GFxGlyphFitter::VertexType before = self->Vertices[contour.StartVertex + j];
            const GFxGlyphFitter::VertexType vertex = self->Vertices[contour.StartVertex + (j + 1) % contour.NumVertices];
            const GFxGlyphFitter::VertexType after = self->Vertices[contour.StartVertex + (j + 2) % contour.NumVertices];
            int16_t rowBefore, row, rowAfter;
            int16_t sideBefore;
            const int16_t side = vertex.x;
            const int16_t sideAfter = after.x;
            if (direction == GFxGlyphFitter::kFitX) {
                rowBefore = before.x;
                row = vertex.x;
                rowAfter = after.x;
                sideBefore = -after.y;  // as in the original
            } else {
                rowBefore = before.y;
                row = vertex.y;
                rowAfter = after.y;
                sideBefore = before.x;
            }

            bool isMarked = false;
            if ((rowBefore >= row && rowAfter >= row) || (rowBefore <= row && rowAfter <= row)) {
                if (sideBefore <= side && side <= sideAfter) {
                    self->Events.items[row - first] |= self->Direction == 1 ? 2 : 1;
                    isMarked = true;
                }
                if (sideBefore >= side && side >= sideAfter) {
                    self->Events.items[row - first] |= self->Direction == 1 ? 1 : 2;
                    isMarked = true;
                }
            }
            if (!isMarked && rowBefore == row) {
                if (sideBefore < side)
                    self->Events.items[row - first] |= self->Direction == 1 ? 2 : 1;
                if (sideBefore > side)
                    self->Events.items[row - first] |= self->Direction == 1 ? 1 : 2;
            }
        }
    }
}
