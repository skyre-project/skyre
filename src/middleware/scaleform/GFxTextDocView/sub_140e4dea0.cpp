// name: GFxTextDocView::GetTextWidth  // src: SCALEFORM_SDK (called from a matched function 0.794; declared float GFxTextDocView::GetTextWidth(void))
// sub_140e4dea0 -- lazy-refresh getter: if either dirty bit (mask 3) of the flag byte at +0x1c8 is set, call
// sub_140e4b740(this) and clear them, then return the u32 field at +0x168 as a float (0 stays 0.0f).
// self stays char* because offsets 0x168 and 0x1c8 are not in the BSScaleformMovieLoadTask header.
#include "types/GFxTextDocView.h"
extern "C" void Scaleform_Render_Text_DocView_Format(void* self);  // 140e4b740

extern "C" float sub_140e4dea0(GFxTextDocView* self) {
    if ((char)self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format(self);
        *(char*)&self->RTFlags &= 0xfc;
    }
    float result = 0.0f;  // src: GUESS (medium) (float return value)
    unsigned rawValue = self->TextWidth;  // src: GUESS (medium) (u32 field read before float conversion)
    if (rawValue != 0) result = rawValue;
    return result;
}
