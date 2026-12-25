// name: GFxTextDocView::GetHScrollOffset  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxTextDocView::GetHScrollOffset(void))
// sub_140e4d5c0: if (flags1c8 & 3) { sub_140e4b740(this); flags1c8 &= 0xFC; } return this->u32_84;
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d5c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4d5c0_self {
    unsigned char _pad_0[0x84];
    unsigned int unk84;  // 84
    unsigned char _pad_88[0x140];
    unsigned char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e4d5c0_self) == 0x1D0, "Struct_140e4d5c0_self layout");
}

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);

// The header layout stops at 0x7C, so 0x84 and 0x1C8 stay as raw offsets.
extern "C" unsigned int sub_140e4d5c0(GFxTextDocView* self /* src: GUESS (low) */) {
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xFC;
    }
    return self->LineBuffer_Geom_HScrollOffset;
}
