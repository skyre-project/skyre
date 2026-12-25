// name: GFxTextDocView::GetLinesCount  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxTextDocView::GetLinesCount(void))
#include "types/GFxTextDocView.h"

// GFxTextDocView::UpdateLayout (finalize step, called when the low state bits are not clear)
extern "C" void Scaleform_Render_Text_DocView_Format(long long param_1);  // 140e4b740

extern "C" unsigned int sub_140e4da50(GFxTextDocView* self /* src: GUESS (medium) */) {
    // 0x1c8 and 0x50 are not in the header, so access stays as raw byte offsets
    if ((self->RTFlags & 3) == 0)
        return self->LineBuffer_Lines_Size;
    Scaleform_Render_Text_DocView_Format((long long)self);
    self->RTFlags &= 0xFC;
    return self->LineBuffer_Lines_Size;
}
