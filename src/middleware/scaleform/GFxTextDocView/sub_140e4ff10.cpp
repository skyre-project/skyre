// name: GFxTextDocView::SetSelectionBackgroundColor  // src: SCALEFORM_SDK (called from a matched function 0.784, 1 matched callees agree; declared void GFxTextDocView::SetSelectionBackgroundColor(unsigned long))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(GFxTextDocView* self);  // 140e4dcf0: made when it is first needed

extern "C" void sub_140e4ff10(GFxTextDocView* self, uint32_t color /* src: GUESS (high) */) {
    GFxTextHighlightDesc* const selection = GFxTextDocView_GetSelectionHighlighterDesc_4dcf0(self);
    GFxTextHighlightInfo& info = selection->Info;
    if (gfx::BackgroundColorOf(info).raw != color) {
        info.Flags |= GFxTextHighlightInfo::kHasBackground;
        selection->Info.BackgroundColor = color;
        gfx::Invalidate(gfx::HighlighterOf(self->pHighlight));
    }
}
