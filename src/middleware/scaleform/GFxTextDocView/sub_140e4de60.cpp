// name: GFxTextDocView::GetTextHeight  // src: SCALEFORM_SDK (called from a matched function 0.794; declared float GFxTextDocView::GetTextHeight(void))
// sub_140e4de60 -- lazy-refresh getter: if either dirty bit (mask 3) of the flag byte at +0x1c8 is set, call
// sub_140e4b740(this) and clear them, then return the u32 field at +0x16c as a float (0 stays 0.0f).
#include "types/GFxTextDocView.h"

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* self);

// Offsets +0x1c8 and +0x16c lie beyond the known header prefix, so they are accessed through char*.
extern "C" float sub_140e4de60(GFxTextDocView* self /* src: GUESS (high) */) {
    if ((char)self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format(self);
        *(char*)&self->RTFlags &= 0xfc;
    }
    float value = 0.0f;  // src: GUESS (medium) returned float, 0.0f when the field is zero
    unsigned rawBits = self->TextHeight;  // src: GUESS (medium) u32 field read before float conversion
    if (rawBits != 0) value = rawBits;
    return value;  // src: GUESS (low)
}
