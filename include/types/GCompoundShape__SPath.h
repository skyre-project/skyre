// GCompoundShape__SPath -- one outline of a GCompoundShape: a run of its points with the styles beside it.
// Names, offsets and types: src: SCALEFORM_SDK (GCompoundShape.h)
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GCompoundShape;
struct GPointF;

struct GCompoundShape__SPath {
    GCompoundShape* Shape;                    // 00
    uint32_t NumVertices;                     // 08
    uint32_t StartVertex;                     // 0C
    int32_t LStyle;                           // 10  -1: none
    int32_t RStyle;                           // 14
    int32_t LineStyle;                        // 18

    __forceinline const GPointF& GetVertex(unsigned index) const;
};
static_assert(sizeof(GCompoundShape__SPath) == 0x20, "GCompoundShape__SPath layout");
