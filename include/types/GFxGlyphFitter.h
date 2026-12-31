// GFxGlyphFitter -- moves the outlines of a small glyph so that its stems and edges lie on whole pixels.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphFitter.h)
// CLASS MODE: the methods of src/engine/bsscaleform/GFxGlyphFitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "skd.h"

struct GFxGlyphFitter {
    struct ContourType {
        uint32_t StartVertex;
        uint32_t NumVertices;
    };
    struct VertexType {
        int16_t x;
        int16_t y;
    };

    enum FitDirection : int32_t { kFitX = 1,
                                  kFitY = 2 };

    int32_t NominalFontHeight = 1024;            // 00
    gfx::PagedArray<ContourType, 4> Contours;    // 08
    gfx::PagedArray<VertexType, 6> Vertices;     // 28
    gfx::Array<uint8_t> Events;                  // 48  per row or column: 1 if an edge starts there, 2 if one ends
    gfx::PagedArray<VertexType, 6> LerpPairs;    // 60
    gfx::Array<int16_t> LerpRampX;               // 80  from the distance to MinX to the new one
    gfx::Array<int16_t> LerpRampY;               // 98
    int16_t MinX;                                // B0
    int16_t MinY;                                // B2
    int16_t MaxX;                                // B4
    int16_t MaxY;                                // B6
    int32_t Direction;                           // B8  1 or 2, by the sign of the area of the largest contour
    int32_t UnitsPerPixelX;                      // BC
    int32_t UnitsPerPixelY;                      // C0
    int32_t SnappedHeight;                       // C4

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClearAndRelease();                  // sub_140eaafc0
    SKD_METHOD void LineTo(int x, int y);               // sub_140eab240
    SKD_METHOD void MoveTo(int x, int y);               // sub_140eab2f0
};
static_assert(sizeof(GFxGlyphFitter) == 0xC8, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampX) == 0x80 && offsetof(GFxGlyphFitter, MinX) == 0xB0, "GFxGlyphFitter layout");
