// name: GFxConstShapeWithStyles::GetFillAndLineStyles  // src: SCALEFORM_SDK (GFxShapeBase virtual of the GFx 3.3.94 headers (GFxShape.h), the GFxDisplayParams overload, slot 11 of GFxConstShapeWithStyles 141a3e758)
// sub_140e28240: puts the shape's fill and line style arrays and their counts into the display parameters.
// Virtual (slot 11 of GFxConstShapeWithStyles, vtable 141a3e758); reached when a shape loaded from a movie is drawn
// (every Scaleform menu with vector art).
#include <stddef.h>
#include <stdint.h>
#include "types/GFxConstShapeWithStyles.h"
#include "types/GFxDisplayParams.h"

namespace {
// DisplayParamsStyles: GFxDisplayParams with the line style count that follows FillStylesNum; src: SHAPE (name SCALEFORM_SDK)
struct DisplayParamsStyles : public GFxDisplayParams {
    uint32_t LineStylesNum;  // 58
};
static_assert(offsetof(DisplayParamsStyles, LineStylesNum) == 0x58, "DisplayParamsStyles layout");
}  // namespace

extern "C" void sub_140e28240(const GFxConstShapeWithStyles* self, DisplayParamsStyles* params) {
    params->pFillStyles = self->pFillStyles;
    params->pLineStyles = self->pLineStyles;
    params->FillStylesNum = self->FillStylesNum;
    params->LineStylesNum = self->LineStylesNum;
}
