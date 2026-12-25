// name: GFxTextDocView::GetVScrollOffset  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxTextDocView::GetVScrollOffset(void))
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4dee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4dee0_self {
    unsigned char _pad_0[0x70];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x154];
    unsigned char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e4dee0_self) == 0x1D0, "Struct_140e4dee0_self layout");
}

// Checks flags at +0x1C8; if bits 0-1 are set, calls sub_140e4b740, clears them, and returns the dword at +0x70.
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);

extern "C" unsigned int sub_140e4dee0(GFxTextDocView* self /* src: GUESS (medium) (directory name and +0x70 / +0x1C8 accesses) */) {
    if ((self->RTFlags & 3) == 0)
        return self->LineBuffer_Geom_FirstVisibleLinePos;
    Scaleform_Render_Text_DocView_Format(self);
    self->RTFlags &= 0xFC;
    return self->LineBuffer_Geom_FirstVisibleLinePos;
}
