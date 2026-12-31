// name: GFxTextDocView::SetSelection  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.664, 2 matched callees agree; declared void GFxTextDocView::SetSelection(unsigned __int64,unsigned __int64))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(GFxTextDocView* self);  // 140e4dcf0: made when it is first needed

extern "C" void sub_140e4fe30(GFxTextDocView* self, size_t begin /* src: GUESS (high) */, size_t end /* src: GUESS (high) */) {
    self->BeginSelection = begin;
    self->EndSelection = end;
    if (!self->pHighlight)
        gfx::CreateHighlight(self);
    const size_t first = end >= begin ? begin : end;
    GFxTextHighlightDesc* const selection = GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(self);
    const size_t length = (end >= begin ? end : begin) - first;
    if (selection->StartPos != first || selection->Length != length) {
        selection->StartPos = first;
        selection->Length = length;
        gfx::Invalidate(gfx::HighlighterOf(self->pHighlight));
    }
}
