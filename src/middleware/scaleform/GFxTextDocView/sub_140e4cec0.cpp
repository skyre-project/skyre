// name: GFxTextDocView::GetCursorPosInLine  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.852; declared unsigned __int64 GFxTextDocView::GetCursorPosInLine(unsigned int,float))
// sub_140e4cec0: bounds-checked index; if flags&3 call sub_140e4b740, clear them; tail-call sub_140e4cf30.
#include "types/GFxTextDocView.h"
extern "C" void Scaleform_Render_Text_DocView_Format(long long param_1);  // 140e4b740
extern "C" long long Scaleform_Render_Text_DocView_GetCursorPosInLineByOffset(GFxTextDocView*, unsigned int, float);  // 140e4cf30

extern "C" long long sub_140e4cec0(GFxTextDocView* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    if (index >= (unsigned int)*(int32_t*)&self->LineBuffer_Lines_Size)
        return -1;
    if (self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format((long long)self);
        self->RTFlags &= 0xFC;
    }
    return Scaleform_Render_Text_DocView_GetCursorPosInLineByOffset(self, index, value);
}
