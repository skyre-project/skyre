// name: GFxTextDocView::GetSelectionHighlighterDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734, 2 matched callees agree; declared GFxTextHighlightDesc * GFxTextDocView::GetSelectionHighlighterDesc(void))
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(const GFxTextDocView* self);  // 140e4dd80: null if there is none

extern "C" GFxTextHighlightDesc* sub_140e4dcf0(GFxTextDocView* self) {
    if (!self->pHighlight)
        gfx::CreateHighlight(self);
    return GFxTextDocView_GetSelectionHighlighterDesc_4dd80(self);
}
