// name: GFxShapeBase::GetFillAndLineStyles  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), the 4-argument overload, slot 12 (MSVC puts the overloads in reverse order); base version in the vtables of GFxShapeBase, GFxShapeNoStyles, GFxConstShapeNoStyles)
// sub_140e28260: a shape without styles has no fill and no line styles: both arrays null, both counts 0.
// Virtual (slot 12 of GFxShapeBase 141a3e628, GFxShapeNoStyles 141a3e6c0, GFxConstShapeNoStyles 141a3e130); reached when
// style-less shapes (font glyphs, masks) are tessellated in Scaleform menus.
#include "types/GFxShapeBase.h"

struct GFxFillStyle;
struct GFxLineStyle;

extern "C" void sub_140e28260(const GFxShapeBase* self, const GFxFillStyle** fillStyles, unsigned int* fillStyleCount,
                              const GFxLineStyle** lineStyles, unsigned int* lineStyleCount) {
    (void)self;
    *fillStyles = nullptr;
    *fillStyleCount = 0;
    *lineStyles = nullptr;
    *lineStyleCount = 0;
}
