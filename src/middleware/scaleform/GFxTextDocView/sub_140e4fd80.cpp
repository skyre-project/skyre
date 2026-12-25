// name: GFxTextDocView::SetHScrollOffset  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.971; declared bool GFxTextDocView::SetHScrollOffset(unsigned int))
// sub_140e4fd80 -- resize/clamp request: flush pending state (flags &3), clamp n to sub_140e4dab0(), and if it differs from +0x84 apply via sub_140e33f30(this+0x48,n) and notify listener vcall 0x10.
#include "types/GFxTextDocView.h"

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView*);
extern "C" unsigned Scaleform_Render_Text_DocView_GetMaxHScrollValue(GFxTextDocView*);  // 140e4dab0
extern "C" void sub_140e33f30(void*, unsigned);
extern "C" bool sub_140e4fd80(GFxTextDocView* self /* src: GUESS (medium) */, unsigned count /* src: GUESS (low) */) {
    // Pending state flags live in the low two bits; flush and clear them.
    if (self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xfc;
    }
    unsigned available = Scaleform_Render_Text_DocView_GetMaxHScrollValue(self);  // src: GUESS (medium)
    if (available < count) count = available;
    if (self->LineBuffer_Geom_HScrollOffset != count) {
        sub_140e33f30((int64_t*)&self->LineBuffer_Lines, count);
        void** listener = (void**)((void*)self->pDocumentListener);  // src: GUESS (medium)
        if (listener) ((void (*)(void*, void*, unsigned))(*(void***)listener)[2])(listener, self, count);
        return true;
    }
    return false;
}
