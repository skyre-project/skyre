// name: ComputeAxisDivisorsAndRebalance  // src: GUESS (confidence: low) (computes per-axis divisors stored at +0xbc/+0xc0, trims run-length entries, then calls rebalance hel)
#include "types/GFxGlyphFitter.h"

extern "C" void TessShape_ComputeBounds(GFxGlyphFitter* self);  // 140eab4e0
extern "C" void Tessellator_BuildScanlineEdgeFlags(GFxGlyphFitter* self, int direction);  // 140eabc60
extern "C" void GFxGlyphFitter_computeLerpRamp(GFxGlyphFitter* self, int direction, int unitsPerPixel, int middle, int lowerCaseTop, int upperCaseTop);  // 140eab6d0

// Finds out how far each row and column of the outline has to move so that the edges of the glyph lie between pixels.
extern "C" void sub_140eab040(GFxGlyphFitter* self, int heightInPixels, int widthInPixels, int lowerCaseTop, int upperCaseTop) {
    self->UnitsPerPixelX = widthInPixels ? self->NominalFontHeight / widthInPixels : 1;
    self->UnitsPerPixelY = heightInPixels ? self->NominalFontHeight / heightInPixels : 1;
    self->SnappedHeight = self->NominalFontHeight / self->UnitsPerPixelY * self->UnitsPerPixelY;
    if (heightInPixels == 0 && widthInPixels == 0)
        return;

    // The last point of a contour is dropped when it is the same as the first.
    for (unsigned i = 0; i < self->Contours.size; ++i) {
        GFxGlyphFitter::ContourType& contour = self->Contours[i];
        if (contour.NumVertices > 2) {
            const GFxGlyphFitter::VertexType& first = self->Vertices[contour.StartVertex];
            const GFxGlyphFitter::VertexType& last = self->Vertices[contour.StartVertex + contour.NumVertices - 1];
            if (first.x == last.x && first.y == last.y)
                --contour.NumVertices;
        }
    }
    TessShape_ComputeBounds(self);
    if (heightInPixels && self->MaxY > self->MinY) {
        Tessellator_BuildScanlineEdgeFlags(self, GFxGlyphFitter::kFitY);
        GFxGlyphFitter_computeLerpRamp(self, GFxGlyphFitter::kFitY, self->UnitsPerPixelY, self->MinY + (self->MaxY - self->MinY) / 3, lowerCaseTop, upperCaseTop);
    }
    if (widthInPixels && self->MaxY > self->MinY) {
        Tessellator_BuildScanlineEdgeFlags(self, GFxGlyphFitter::kFitX);
        GFxGlyphFitter_computeLerpRamp(self, GFxGlyphFitter::kFitX, self->UnitsPerPixelX, self->MinX + (self->MaxX - self->MinX) / 3, 0, 0);
    }
}
