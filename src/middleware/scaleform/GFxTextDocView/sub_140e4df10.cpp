// name: GFxTextDocView::GetViewRect  // src: SCALEFORM_SDK (identical code 1.000; declared GRect<float> const & GFxTextDocView::GetViewRect(void))
// sub_140e4df10: flush pending flags at +0x1c8 (if any), then return pointer to +0x158 sub-object.
#include "types/GFxTextDocView.h"
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);

// The offsets 0x1c8 and 0x158 are not in BSScaleformMovieLoadTask (its header ends at 0x7C), so the raw offsets stay.
extern "C" long long sub_140e4df10(GFxTextDocView* self /* src: GUESS (medium) */) {
    if ((self->RTFlags & 3) == 0)
        return (long long)&self->ViewRect;
    Scaleform_Render_Text_DocView_Format(self);
    self->RTFlags &= 0xFC;
    return (long long)&self->ViewRect;
}
