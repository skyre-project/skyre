// name: GFxDrawingContext::SetBitmapFill  // src: GUESS (confidence: medium) (sets fill kind, image and matrix and takes the style over as the path's fill)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e072d0: init a1+0x60 state, store lookup result, dispatch into 0x38-stride record array.
#include "types/GFxDrawingContext.h"
#include "types/GFxShapeWithStyles.h"

namespace {
// Struct_140e072d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxDrawingContext at the same offsets
}

extern "C" void GFxFillStyle_SetFillType(void* p, int z);  // 140e061b0
extern "C" int GFxDrawingContext_AddFillStyle(void* p, void* q);  // 140e06be0
extern "C" __int64 GFxFillStyle_SetImageFill(void* p, int a, void* b, void* c);  // 140e062a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e072d0(GFxDrawingContext* self, int fillType /* src: GUESS (medium) */, void* pimageRes /* src: GUESS (medium) */, void* mtx /* src: GUESS (medium) */) {
    GFxFillStyle_SetFillType(&self->fillStyle, 0);
    char* unk10 = (char*)self->Shapes;
    self->FillStyle_RawColor = 0;
    self->PathPacker_Fill0 = GFxDrawingContext_AddFillStyle(unk10, &self->fillStyle);
    GFxShapeWithStyles* fillStyles = self->Shapes;
    self->PathPacker_Fill1 = 0;
    unsigned long long arrayBytes = 0x38ULL * fillStyles->FillStyles.size;
    __int64 result = (long long)fillStyles->FillStyles.items;
    char* lastFillStyle = (char*)(result + arrayBytes - 0x38);
    if (lastFillStyle)
        return GFxFillStyle_SetImageFill(lastFillStyle, fillType, pimageRes, mtx);
    return result;
}
