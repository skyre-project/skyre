// GStroker -- makes the outline of a line with a width: its corners, ends and sides.
// Names, offsets and types: src: SCALEFORM_SDK (GStroker.h, GStrokePath.h)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "types/GStrokeVertexType.h"

enum GStrokeLineCap : int { kButtCap,
                            kSquareCap,
                            kRoundCap };
enum GStrokeLineJoin : int { kMiterJoin,
                             kMiterBevelJoin,
                             kMiterRoundJoin,
                             kRoundJoin,
                             kBevelJoin };

struct GStrokePath {
    gfx::PagedArray<GStrokeVertexType, 6> Path;  // 00
    bool Closed = false;                         // 20
};
static_assert(sizeof(GStrokePath) == 0x28, "GStrokePath layout");

struct GStroker {
    float Width = 1.0f;                       // 00  negative: the outline goes round the other way
    float WidthAbs = 1.0f;                    // 04  half of the line's width
    GStrokeLineJoin LineJoin = kRoundJoin;    // 08
    GStrokeLineCap StartLineCap = kRoundCap;  // 0C
    GStrokeLineCap EndLineCap = kRoundCap;    // 10
    float MiterLimit = 4.0f;                  // 14
    GStrokePath Path;                         // 18
};
static_assert(sizeof(GStroker) == 0x40, "GStroker layout");
