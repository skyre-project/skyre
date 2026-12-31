// gfx_composition.h -- the text that is being entered with an input method and its highlighting, as our rewritten functions of
// GFxTextCompositionString, GFxTextEditorKit and GFxEditTextCharacter use them.
// Class and member names: src: SCALEFORM_SDK (headers of GFx 3.3.94)
#pragma once
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextHighlightDesc.h"

extern "C" void* Scaleform_Render_Text_DocView_CreateHighlighterManager(GFxTextDocView* view);                  // 140e48c80: the view's highlighter, made when it is first needed
extern "C" GFxTextHighlightDesc* Scaleform_Render_Text_Highlighter_GetHighlighterPtr(void* manager, unsigned id);  // 140e76f30
extern "C" void GFxTextDocView_InvalidateHighlighter(GFxTextDocView* view, const GFxTextHighlightDesc* changed);  // 140e503d0: it is worked out again

namespace gfx {

__forceinline GFxTextDocView* DocViewOf(const GFxTextEditorKit* editorKit) { return editorKit->pDocView; }

// Takes the highlighting off the text (GFxTextCompositionString::ClearHighlighting).
__forceinline void ClearHighlighting(GFxTextCompositionString* self) {
    self->HasHighlightingFlag = false;
    void* const manager = Scaleform_Render_Text_DocView_CreateHighlighterManager(DocViewOf(self->pEditorKit));
    for (size_t i = 0; i < self->HighlightIdsUsed; ++i) {
        GFxTextHighlightDesc* const highlight = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(manager, self->HighlightIds[i]);
        highlight->StartPos = 0;
        highlight->Length = 0;
        GFxTextDocView_InvalidateHighlighter(self->pEditorKit->pDocView, highlight);
    }
    self->HighlightIdsUsed = 0;
}

}  // namespace gfx
