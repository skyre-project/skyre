// name: GFxTextDocView::SetVScrollOffset  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967, 1 matched callees agree; declared bool GFxTextDocView::SetVScrollOffset(unsigned int))
#include "types/GFxTextDocView.h"

// Clamp index to sub_140e4db20() (UIListBase::GetFirstVisibleRowIndex) max, store it at +0x70 and notify listener at +0x20 (vslot 0x18); returns 1 if changed.
extern "C" int GFxTextDocView_GetMaxVScroll(GFxTextDocView* s);  // 140e4db20
extern "C" void GFxTextLineBuffer_SetFirstVisibleLine(void* p, unsigned int v);  // 140e33f20

extern "C" char sub_140e50060(GFxTextDocView* self /* src: GUESS (medium) */, unsigned int requestedIndex /* src: GUESS (medium) */) {
    unsigned int maxIndex = GFxTextDocView_GetMaxVScroll(self);  // src: GUESS (medium) clamp limit from callee
    if (requestedIndex > maxIndex)
        requestedIndex = maxIndex;
    if (self->LineBuffer_Geom_FirstVisibleLinePos == requestedIndex)
        return 0;
    GFxTextLineBuffer_SetFirstVisibleLine((int64_t*)&self->LineBuffer_Lines, requestedIndex);
    void* listener = ((void*)self->pDocumentListener);  // src: GUESS (medium) notified object at +0x20
    if (listener)
        (*(void (**)(void*, char*, unsigned int))(*(char**)listener + 0x18))(listener, (char*)self, requestedIndex);
    return 1;
}
