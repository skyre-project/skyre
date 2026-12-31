// name: GFxShapeWithStyles::SetRectBoundsLocal  // src: SCALEFORM_SDK (slot 2 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// sub_140e2b920: copy a 4-float rect/colour (src[0..3]) into this+0xbc..0xc8.
#include "types/GFxShapeWithStyles.h"

extern "C" void sub_140e2b920(GFxShapeWithStyles* self, const GRect_float* bounds) {
    self->RectBound.SetRect(bounds->Left, bounds->Top, bounds->Right, bounds->Bottom);
}
