// GStrokerAA -- makes the triangles of a line with a width whose edges fade away over a small distance, so that it looks smooth.
// Names, offsets and types: src: SCALEFORM_SDK (GStrokerAA.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GStroker.h"

struct GStrokerAA {
    struct VertexType {
        float x, y;
        uint32_t StyleId;
    };
    struct TriangleType {
        uint32_t v1, v2, v3;
    };

    GStrokeLineJoin LineJoin = kRoundJoin;            // 00
    GStrokeLineCap StartLineCap = kRoundCap;          // 04
    GStrokeLineCap EndLineCap = kRoundCap;            // 08
    float MiterLimit = 4.0f;                          // 0C
    int32_t StyleLeft = 0;                            // 10
    int32_t StyleRight = 0;                           // 14
    float WidthLeft = 0.0f;                           // 18
    float WidthRight = 0.0f;                          // 1C
    float AaWidthLeft = 0.5f;                         // 20
    float AaWidthRight = 0.5f;                        // 24
    float Tolerance = 1.0f;                           // 28
    GStrokePath Path;                                 // 30
    gfx::PagedArray<VertexType, 8> Vertices;          // 58
    gfx::PagedArray<TriangleType, 8> Triangles;       // 78
    uint32_t SolidL;                                  // 98  not set by the constructor, like the three after it
    uint32_t SolidR;                                  // 9C
    uint32_t TotalL;                                  // A0
    uint32_t TotalR;                                  // A4
};
static_assert(sizeof(GStrokerAA) == 0xA8, "GStrokerAA layout");
static_assert(offsetof(GStrokerAA, Path) == 0x30 && offsetof(GStrokerAA, Vertices) == 0x58 && offsetof(GStrokerAA, SolidL) == 0x98, "GStrokerAA layout");
