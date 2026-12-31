// name: TessShape::ComputeBounds  // src: GUESS (confidence: medium) (iterates paths and points, tracks int16 min/max box at +0xB0..0xB6, stores winding class at +0xB8)
#include "types/GFxGlyphFitter.h"

// Takes the bounds, and the direction in which its points go, from every contour that reaches beyond the bounds so far.
extern "C" void sub_140eab4e0(GFxGlyphFitter* self) {
    constexpr int16_t kMax = 0x7FFF;
    self->MinX = kMax;
    self->MinY = kMax;
    self->MaxX = -kMax;
    self->MaxY = -kMax;
    int16_t minX = kMax;
    int16_t minY = kMax;
    int16_t maxX = -kMax;
    int16_t maxY = -kMax;
    for (size_t i = 0; i < self->Contours.size; ++i) {
        const GFxGlyphFitter::ContourType& contour = self->Contours[i];
        if (contour.NumVertices <= 2)
            continue;
        GFxGlyphFitter::VertexType previous = self->Vertices[contour.StartVertex + contour.NumVertices - 1];
        int area = 0;  // twice the signed area
        for (size_t j = 0; j < contour.NumVertices; ++j) {
            const GFxGlyphFitter::VertexType& vertex = self->Vertices[(size_t)contour.StartVertex + j];
            minX = vertex.x < minX ? vertex.x : minX;
            minY = vertex.y < minY ? vertex.y : minY;
            maxX = vertex.x > maxX ? vertex.x : maxX;
            maxY = vertex.y > maxY ? vertex.y : maxY;
            area += previous.x * vertex.y - vertex.x * previous.y;
            previous = vertex;
        }
        if (minX < self->MinX || minY < self->MinY || maxX > self->MaxX || maxY > self->MaxY) {
            self->MinX = minX;
            self->MinY = minY;
            self->MaxX = maxX;
            self->MaxY = maxY;
            self->Direction = area > 0 ? 2 : 1;
        }
    }
}
