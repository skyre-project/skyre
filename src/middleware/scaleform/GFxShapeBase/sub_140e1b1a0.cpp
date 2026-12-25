// name: GFxShapeBase::GetRectBoundsLocal  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 1; the base version: it is in the vtables of GFxShapeBase, GFxShapeNoStyles and GFxConstShapeNoStyles, which do not override it)
// sub_140e1b1a0: the rectangle bounds of a shape without its own rectangle bound: its plain bounds (Bound).
// Virtual (slot 1 of GFxShapeBase 141a3e628, GFxShapeNoStyles 141a3e6c0, GFxConstShapeNoStyles 141a3e130); reached by
// every Scaleform menu with vector art (bounds of shape characters).
#include <stddef.h>
#include "types/GFxShapeBase.h"
#include "types/GFxShapeNoStyles.h"

namespace {
// RectF: GRect<Float>; src: SHAPE (member names SCALEFORM_SDK)
struct RectF {
    float left, top, right, bottom;
};
// ShapeBounds: GFxShapeBase's Bound; src: SHAPE
struct ShapeBounds {
    const void* vtable;                 // 00
    RectF bound;                        // 08
};
static_assert(offsetof(GFxShapeNoStyles, Bound) == offsetof(ShapeBounds, bound), "ShapeBounds layout");
}  // namespace

// GRectF is returned through a hidden result pointer
extern "C" RectF* sub_140e1b1a0(const GFxShapeBase* self, RectF* result) {
    *result = reinterpret_cast<const ShapeBounds*>(self)->bound;
    return result;
}
