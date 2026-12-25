// gfx_compound_shape.h -- GCompoundShape of Scaleform GFx: the outlines of a shape as chains of points, curves already replaced by lines,
// with the styles on their left and right. Names: src: SCALEFORM_SDK (GCompoundShape.h)
#pragma once
#include "gfx_paged_array.h"

namespace gfx {

struct ShapePoint {
    float x, y;
};
struct ShapePath {     // GCompoundShape::SPath
    char unk00[8];     // 00
    int numVertices;   // 08
    int startVertex;   // 0C
    int leftStyle;     // 10  -1: none
    int rightStyle;    // 14
    int lineStyle;     // 18
    char unk1C[4];     // 1C
};
static_assert(sizeof(ShapePath) == 0x20 && offsetof(ShapePath, lineStyle) == 0x18, "GCompoundShape::SPath layout");

struct CompoundShape {                        // GCompoundShape
    float curveTolerance;                     // 00
    float toleranceSquare;                    // 04
    PagedArray<ShapePoint, 8> vertices;       // 08
    PagedArray<ShapePath, 6> paths;           // 28
    ShapePath* currentPath;                   // 48
    int minStyle;                             // 50
    int maxStyle;                             // 54
    float minX;                               // 58
    float minY;                               // 5C
    float maxX;                               // 60
    float maxY;                               // 64
    bool isNonZeroFill;                       // 68
};
static_assert(sizeof(CompoundShape) == 0x70 && offsetof(CompoundShape, currentPath) == 0x48 && offsetof(CompoundShape, isNonZeroFill) == 0x68,
              "GCompoundShape layout");

}  // namespace gfx

extern "C" void GArrayPagedBase_allocatePage_2bf20(gfx::PagedArray<gfx::ShapePoint, 8>* array, size_t page);  // 140e2bf20: AllocatePage
extern "C" void GCompoundShape_ctor(gfx::CompoundShape* self);  // 140e62ae0: RemoveAll
extern "C" void sub_140e636a0(gfx::CompoundShape* self, float tolerance);                                   // SetCurveTolerance
extern "C" void GCompoundShape_BeginPath_629a0(gfx::CompoundShape* self, int leftStyle, int rightStyle, int lineStyle, float x, float y);  // 140e629a0: BeginPath

namespace gfx {

__forceinline void AddShapePoint(CompoundShape* shape, float x, float y) {
    const ShapePoint point = {x, y};
    shape->vertices.Append(point, GArrayPagedBase_allocatePage_2bf20);
    ++shape->currentPath->numVertices;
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
