// GStrokeVertexType -- a point of a line that gets an outline, with the distance to the next one.
// Names, offsets and types: src: SCALEFORM_SDK (GStrokePath.h)
#pragma once

struct GStrokeVertexType {
    float x;                                  // 00
    float y;                                  // 04
    float dist;                               // 08
};
static_assert(sizeof(GStrokeVertexType) == 0xC, "GStrokeVertexType layout");
