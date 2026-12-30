// name: GFxFillStyle::GFxFillStyle  // src: SCALEFORM_SDK (called from a matched function 0.962; declared GFxFillStyle::GFxFillStyle(void))
// sub_140e037f0 -- ctor: +0x10 = 0, +0x18 = 0, sub_140d03aa0(self+0x20), u16 @0 = 0x200, +8 = 0; returns self.
#include "types/GFxFillStyle.h"

extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0

extern "C" GFxFillStyle* sub_140e037f0(GFxFillStyle* self) {
    self->pImage = 0;
    self->imageResource = 0;
    GFxMatrix2D_SetIdentity(&self->ImageMatrix_M_);
    (*(unsigned short*)self) = 0x200;
    (self->RawColor) = 0;
    return self;
}
