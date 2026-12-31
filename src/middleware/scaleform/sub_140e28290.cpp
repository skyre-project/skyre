// name: GFxShapeWithStyles::GetFillAndLineStyles_140e28290  // src: SCALEFORM_SDK (slot 12 of GFxShapeWithStyles's vtable 141a3e7f0 in the GFx 3.3.94 library)
// sub_140e28290: shape-data virtual (twin of sub_140e28390): report the fill style array (+0x88, count +0x90) and the
// stroke style array (+0xa0, count +0xa8); an array pointer is null when its count is 0. Written from the raw retail
// bytes (0x140e28290, 0x4b bytes; the stroke count pointer is the 5th, stack-passed argument). Hit by the load menu
// save list draw (sub_140e27610+0x183) on 2026-11-21.
#include "types/GFxShapeWithStyles.h"

extern "C" void sub_140e28290(GFxShapeWithStyles* self, const GFxFillStyle** fillStyles, unsigned* fillStyleCount, const GFxLineStyle** lineStyles,
                              unsigned* lineStyleCount) {
    *fillStyleCount = (unsigned)self->FillStyles.size;
    *lineStyleCount = (unsigned)self->LineStyles.size;
    *fillStyles = (unsigned)self->FillStyles.size > 0 ? self->FillStyles.items : nullptr;
    *lineStyles = (unsigned)self->LineStyles.size > 0 ? self->LineStyles.items : nullptr;
}
