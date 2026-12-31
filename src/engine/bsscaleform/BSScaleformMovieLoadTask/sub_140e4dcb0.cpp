// name: GDocView::GetSelectionBackgroundColor  // src: FO4_PDB (order: Scaleform::Render::Text::DocView::GetSelectionBackgroundColor; bytes alike, no other candidate close, callees or strings agree; FO4 size 78, here 64)
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(const GFxTextDocView* self);  // 140e4dd80: null if there is none

extern "C" uint32_t sub_140e4dcb0(const GFxTextDocView* self) {
    const GFxTextHighlightDesc* const selection = GFxTextDocView_GetSelectionHighlighterDesc_4dd80(self);
    if (selection)
        return gfx::BackgroundColorOf(selection->Info).raw;
    return 0xFF000000;
}
