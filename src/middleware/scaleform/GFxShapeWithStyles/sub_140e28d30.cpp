// name: GFxShapeWithStyles::GetRectBoundsLocal  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 1 of GFxShapeWithStyles 141a3e7f0, whose Tessellate is GFxShapeWithStyles::Tessellate)
// sub_140e28d30: the rectangle bound kept by a shape with styles (RectBound).
// Virtual (slot 1 of GFxShapeWithStyles, vtable 141a3e7f0); reached by Scaleform menus with vector shapes built at
// runtime (drawing API / font glyph shapes).
#include <stddef.h>
#include "types/GFxShapeWithStyles.h"

namespace {
// RectF: GRect<Float>; src: SHAPE (member names SCALEFORM_SDK)
struct RectF {
    float left, top, right, bottom;
};
// ShapeRectBound: GFxShapeWithStyles' RectBound as a rectangle; src: SHAPE
struct ShapeRectBound {
    unsigned char _pad_0[0xBC];
    RectF rectBound;  // BC
};
static_assert(offsetof(GFxShapeWithStyles, RectBound) == offsetof(ShapeRectBound, rectBound), "ShapeRectBound layout");
}  // namespace

// GRectF is returned through a hidden result pointer
extern "C" RectF* sub_140e28d30(const GFxShapeWithStyles* self, RectF* result) {
    *result = reinterpret_cast<const ShapeRectBound*>(self)->rectBound;
    return result;
}
