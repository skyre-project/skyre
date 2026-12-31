// gfx_compound_shape.h -- what our code does with GCompoundShape of Scaleform GFx (types/GCompoundShape.h). Names: src: SCALEFORM_SDK (GCompoundShape.h)
#pragma once
#include "gfx_paged_array.h"
#include "types/GCompoundShape.h"

namespace gfx {

using ShapePoint = GPointF;
using ShapePath = GCompoundShape__SPath;
using CompoundShape = GCompoundShape;

}  // namespace gfx

extern "C" void GArrayPagedBase_allocatePage_2bf20(gfx::PagedArray<gfx::ShapePoint, 8>* array, size_t page);  // 140e2bf20: AllocatePage
extern "C" void GCompoundShape_ctor(gfx::CompoundShape* self);  // 140e62ae0: RemoveAll
extern "C" void GCompoundShape_SetCurveTolerance(gfx::CompoundShape* self, float tolerance);  // 140e636a0: SetCurveTolerance
extern "C" void GCompoundShape_BeginPath_629a0(gfx::CompoundShape* self, int leftStyle, int rightStyle, int lineStyle, float x, float y);  // 140e629a0: BeginPath

namespace gfx {

__forceinline void AddShapePoint(CompoundShape* shape, float x, float y) {
    const ShapePoint point = {x, y};
    shape->Vertices.Append(point, GArrayPagedBase_allocatePage_2bf20);
    ++shape->CurrPath->NumVertices;
}

enum ShapeFlags : unsigned char {  // GFxShapeNoStyles
    kTexturedFill = 0x01,
    kScaleIs20 = 0x02,             // the coordinates are twentieths of a pixel
    kNonZeroFill = 0x08,
    kValidBounds = 0x10,
    kHasStyles = 0x40,
    kHasScale9Support = 0x80,
};

}  // namespace gfx
