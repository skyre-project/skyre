// name: GFxShapeBase::GetRectBoundsLocal  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), slot 1; the base version: it is in the vtables of GFxShapeBase, GFxShapeNoStyles and GFxConstShapeNoStyles, which do not override it)
// sub_140e1b1a0: the rectangle bounds of a shape without its own rectangle bound: its plain bounds (Bound).
// Virtual (slot 1 of GFxShapeBase 141a3e628, GFxShapeNoStyles 141a3e6c0, GFxConstShapeNoStyles 141a3e130); reached by
// every Scaleform menu with vector art (bounds of shape characters).
#include <new>
#include "types/GFxShapeBase.h"

extern "C" GRect_float* sub_140e1b1a0(const GFxShapeBase* self, GRect_float* result) {
    __assume(result != nullptr);
    return new (result) GRect_float(self->Bound);
}
