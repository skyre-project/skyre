// name: GFxTextDocView::ForceReformat  // src: SCALEFORM_SDK (identical code 1.000; declared bool GFxTextDocView::ForceReformat(void))
#include "types/GFxTextDocView.h"

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);

// Clears the low two flag bits at +0x1C8 after running sub_140e4b740 if either is set.
extern "C" char sub_140e4a390(GFxTextDocView* self /* src: GUESS (medium) */) {
    if ((self->RTFlags & 3) == 0)
        return 0;
    Scaleform_Render_Text_DocView_Format(self);
    self->RTFlags &= 0xFC;
    return 1;
}
