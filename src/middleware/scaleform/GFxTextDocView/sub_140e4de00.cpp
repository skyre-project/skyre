// name: GFxTextDocView::GetSelectionTextColor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775, 1 matched callees agree; declared unsigned long GFxTextDocView::GetSelectionTextColor(void)const)
#include "gfx_highlight.h"

extern "C" GFxTextHighlightDesc* GFxTextDocView_GetSelectionHighlighterDesc_4dd80(const GFxTextDocView* self);  // 140e4dd80: null if there is none

extern "C" uint32_t sub_140e4de00(const GFxTextDocView* self) {
    const GFxTextHighlightDesc* const selection = GFxTextDocView_GetSelectionHighlighterDesc_4dd80(self);
    if (selection)
        return gfx::BackgroundColorOf(selection->Info).raw;  // not that of the text
    return 0xFFFFFFFF;
}
