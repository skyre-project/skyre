// name: GFxConstShapeWithStyles::SetRectBoundsLocal  // src: SCALEFORM_SDK (slot 2 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e2b8f0 -- copies four dwords from boundsIn[0..3] to +0x64..+0x70.
#include "types/GFxConstShapeWithStyles.h"

extern "C" void sub_140e2b8f0(GFxConstShapeWithStyles* self, const GRect_float* bounds) {
    self->RectBound.SetRect(bounds->Left, bounds->Top, bounds->Right, bounds->Bottom);
}
