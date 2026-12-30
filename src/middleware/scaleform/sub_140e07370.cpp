// name: GFxDrawingContext::SetFill  // src: GUESS (confidence: medium) (sets a plain colour as the fill and takes the style over as the path's fill)
// sub_140e07370: init sub-object at +0x60, store arg at +0x68, store callee result at +0x18 (dword), zero +0x1c.
#include "types/GFxDrawingContext.h"
extern "C" void GFxFillStyle_SetFillType(void* p, int z);  // 140e061b0
extern "C" int GFxDrawingContext_AddFillStyle(void* obj, void* p);  // 140e06be0

extern "C" int sub_140e07370(GFxDrawingContext* self, int rgba /* src: GUESS (medium) */) {
    GFxFillStyle_SetFillType(&self->fillStyle, 0);
    void* unk10 = (void*)self->Shapes;
    self->FillStyle_RawColor = rgba;
    int r = GFxDrawingContext_AddFillStyle(unk10, &self->fillStyle);
    self->PathPacker_Fill0 = r;
    self->PathPacker_Fill1 = 0;
    return r;
}
