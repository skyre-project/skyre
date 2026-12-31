// name: GFxTextCompositionString::SetCursorPosition  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140e53830 — decrements inner counter, updates bit 3 of flags at +0x88, clears +0x58, and tail-calls sub_140e53520.
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" bool GFxTextEditorKit_ScrollToPosition(GFxTextEditorKit* self, size_t position, bool avoidHorizontalScroll, bool wideCursor);  // 140e53520

extern "C" void sub_140e53830(GFxTextCompositionString* self, size_t position /* src: GUESS (high) */) {
    self->CursorPos = position;
    --self->pEditorKit->FormatCounter;
    GFxTextEditorKit* const editorKit = self->pEditorKit;
    if (!editorKit->IsReadOnly())
        editorKit->SetCursorBlink(true);
    else
        editorKit->SetCursorBlink(false);
    editorKit->CursorTimer = 0.0;
    GFxTextEditorKit_ScrollToPosition(self->pEditorKit, self->String.StartIndex + self->CursorPos, false, self->pEditorKit->IsWideCursor());
}
