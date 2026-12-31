// name: GFxTextEditorKit::OnDocumentChanged  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889, 1 matched callees agree; declared void GFxTextEditorKit::OnDocumentChanged(unsigned int))
// sub_140e523d0: flag-byte dispatch at +0x88; calls sub_140e40800 for a size compare, then sub_140e536d0.
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GFxTextEditorKit_SetCursorPos(GFxTextEditorKit* self, size_t position, bool extendSelection);  // 140e536d0
extern "C" size_t StyledText_GetTextLength(GFxTextDocView__DocumentText* text);  // 140e40800

extern "C" void sub_140e523d0(GFxTextEditorKit* self, unsigned notifyMask /* src: GUESS (medium) */) {
    if (notifyMask & 0x102) {  // the text is another one
        if (!self->IsReadOnly() || self->IsSelectable())
            GFxTextEditorKit_SetCursorPos(self, 0, self->IsSelectable());
    } else if (self->CursorPos > StyledText_GetTextLength(self->pDocView->GetDocument())) {
        const size_t length = StyledText_GetTextLength(self->pDocView->GetDocument());
        GFxTextEditorKit_SetCursorPos(self, length, self->IsSelectable());
    }
}
