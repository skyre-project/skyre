// GCompoundShape -- the outlines of a shape as chains of points, curves already replaced by lines, with the styles on their left and right.
// Names, offsets and types: src: SCALEFORM_SDK (GCompoundShape.h)
// CLASS MODE: the methods of src/engine/bsscaleform/GCompoundShape.cpp; keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "skd.h"
#include "types/GCompoundShape__SPath.h"

struct GPointF {  // GPoint<float>
    float x, y;
};

struct GCompoundShape {
    float CurveTolerance = 1.0f;                       // 00
    float ToleranceSquare = 0.0625f;                   // 04
    gfx::PagedArray<GPointF, 8> Vertices;              // 08
    gfx::PagedArray<GCompoundShape__SPath, 6> Paths;   // 28
    GCompoundShape__SPath* CurrPath = nullptr;         // 48
    int32_t MinStyle = 0x7FFFFFFF;                     // 50
    int32_t MaxStyle = -0x7FFFFFFF;                    // 54
    float MinX = 1.0f;                                 // 58  larger than MaxX: no bounds yet
    float MinY = 1.0f;                                 // 5C
    float MaxX = 0.0f;                                 // 60
    float MaxY = 0.0f;                                 // 64
    bool NonZeroFill = false;                          // 68

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClosePath();                        // sub_140e62c80
};
__forceinline const GPointF& GCompoundShape__SPath::GetVertex(unsigned index) const { return Shape->Vertices[StartVertex + index]; }
static_assert(sizeof(GCompoundShape) == 0x70, "GCompoundShape layout");
static_assert(offsetof(GCompoundShape, CurrPath) == 0x48 && offsetof(GCompoundShape, NonZeroFill) == 0x68, "GCompoundShape layout");
