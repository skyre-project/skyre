// name: GFxDrawingContext::SetNewFill  // src: GUESS (confidence: medium) (sets the fill kind, adds the style to the shape and returns it to be filled in; the gradient fills use it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e07480: init subobject at +0x60, store lookup result at +0x18, return end-of-table pointer from +0x10 record.
#include "types/GFxDrawingContext.h"
#include "types/GFxShapeWithStyles.h"

namespace {
// Struct_140e07480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxDrawingContext at the same offsets
}

extern "C" void GFxFillStyle_SetFillType(void*, unsigned int);  // 140e061b0
extern "C" unsigned int GFxDrawingContext_AddFillStyle(void*, void*);  // 140e06be0

extern "C" long long sub_140e07480(GFxDrawingContext* self) {
    GFxFillStyle_SetFillType(&self->fillStyle, 0);
    void* unk10 = self->Shapes;
    self->FillStyle_RawColor = 0;
    self->PathPacker_Fill0 = GFxDrawingContext_AddFillStyle(unk10, &self->fillStyle);
    GFxShapeWithStyles* fillStyles = self->Shapes;
    self->PathPacker_Fill1 = 0;
    return ((long long)fillStyles->FillStyles.size) * 0x38 + (long long)fillStyles->FillStyles.items - 0x38;
}
