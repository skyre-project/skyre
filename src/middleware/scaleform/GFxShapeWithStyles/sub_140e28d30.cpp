// name: GFxShapeWithStyles::GetRectBoundsLocal  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 1 of GFxShapeWithStyles 141a3e7f0, whose Tessellate is GFxShapeWithStyles::Tessellate)
// sub_140e28d30: the rectangle bound kept by a shape with styles (RectBound).
// Virtual (slot 1 of GFxShapeWithStyles, vtable 141a3e7f0); reached by Scaleform menus with vector shapes built at
// runtime (drawing API / font glyph shapes).
#include <new>
#include "types/GFxShapeWithStyles.h"

extern "C" GRect_float* sub_140e28d30(const GFxShapeWithStyles* self, GRect_float* result) {
    __assume(result != nullptr);
    return new (result) GRect_float(self->RectBound);
}
