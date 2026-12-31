// name: GFxTextHighlighter::SetHighlighter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.981; declared bool GFxTextHighlighter::SetHighlighter(unsigned int,GFxTextHighlightInfo const &))
#include "types/GFxTextHighlightDesc.h"
#include "types/GFxTextHighlighter.h"

extern "C" GFxTextHighlightDesc* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(GFxTextHighlighter* self, unsigned id);  // 140e76f30

extern "C" bool sub_140e77b80(GFxTextHighlighter* self, unsigned id /* src: GUESS (high) */, const GFxTextHighlightInfo* info /* src: GUESS (high) */) {
    GFxTextHighlightDesc* const highlight = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(self, id);
    if (highlight) {
        highlight->Info.BackgroundColor = info->BackgroundColor;
        highlight->Info.TextColor = info->TextColor;
        highlight->Info.UnderlineColor = info->UnderlineColor;
        highlight->Info.Flags = info->Flags;
        self->Valid = false;
        self->UnderlineState = 0;
        return true;
    }
    return false;
}
