// name: GFxTextDocView::GetMaxHScroll  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxTextDocView::GetMaxHScroll(void))
// sub_140e4da80 -- if state bits (+0x1c8 & 3) are set, flush via sub_140e4b740 and clear them; then tail-call sub_140e4dab0
#include "types/GFxTextDocView.h"

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView*);
extern "C" int Scaleform_Render_Text_DocView_GetMaxHScrollValue(GFxTextDocView*);  // 140e4dab0
extern "C" int sub_140e4da80(GFxTextDocView* self /* src: GUESS (medium) (directory name) */) {
    // +0x1c8 is past the known layout prefix, so it is accessed as a raw byte offset
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags = self->RTFlags & 0xfc;
    }
    return Scaleform_Render_Text_DocView_GetMaxHScrollValue(self);
}
