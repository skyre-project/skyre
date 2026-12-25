// name: GFxShapeWithStyles::SetRectBoundsLocal  // src: SCALEFORM_SDK (slot 2 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// sub_140e2b920: copy a 4-float rect/colour (src[0..3]) into this+0xbc..0xc8.
#include "types/GVClass_141a3e7f0.h"
extern "C" void sub_140e2b920(GVClass_141a3e7f0* self, const float* src) {
    float f3 = src[3];
    float f2 = src[2];
    float f1 = src[1];
    float f0 = src[0];
    self->unkC0 = f1;
    self->unkC4 = f2;
    self->unkC8 = f3;
    self->unkBC = f0;
}
