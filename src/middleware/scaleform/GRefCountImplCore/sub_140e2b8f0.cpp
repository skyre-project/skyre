// name: GFxConstShapeWithStyles::SetRectBoundsLocal  // src: SCALEFORM_SDK (slot 2 of GFxConstShapeWithStyles's vtable 141a3e758 in the GFx 3.3.94 library)
// sub_140e2b8f0 -- copies four dwords from a2[0..3] to +0x64..+0x70.
#include "types/GFxConstShapeWithStyles.h"
extern "C" void sub_140e2b8f0(GFxConstShapeWithStyles* self, const unsigned* a2) {
    unsigned d0 = a2[0];
    float f1 = ((const float*)a2)[1], f2 = ((const float*)a2)[2], f3 = ((const float*)a2)[3];
    self->RectBound_Top = f1;
    self->RectBound_Right = f2;
    self->RectBound_Bottom = f3;
    self->RectBound = d0;
}
