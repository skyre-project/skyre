// name: GFxEditTextCharacter::ReplaceTextA  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.914, 2 matched callees agree; declared void GFxEditTextCharacter::ReplaceTextA(wchar_t const *,unsigned __int64,unsigned __int64,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d98ec0: conditional post-update chain on this->+0x118 (no EH frame)
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"

extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" void GDocView_ReplaceTextA(char* p, const unsigned short* text, unsigned long long a3, unsigned long long a4, long long a5);  // 140e4f8e0
extern "C" unsigned long long StyledText_GetTextLength(char* p);  // 140e40800
extern "C" void GFxTextEditorKit_SetCursorPos(char* p, unsigned long long v, int z);  // 140e536d0
extern "C" void GFxEditTextCharacter_UpdateVariable(GFxEditTextCharacter* p);  // 140d9e690
extern "C" void GFxEditTextCharacter_NotifyChanged(GFxEditTextCharacter* p);  // 140d95550

// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_140e4f8e0 -> sub_140e429a0 (UTF-16 text pointer + u64 positions), which uses it as a 64-bit pointer -- widened from int.
extern "C" void sub_140d98ec0(GFxEditTextCharacter* self, const unsigned short* text /* src: GUESS (medium) */, unsigned long long startPos /* src: GUESS (medium) */, unsigned long long endPos /* src: GUESS (medium) */, long long strLen /* src: GUESS (medium) */) {
    GFxTextDocView* unk118 = self->textDocView;
    if (unk118->pEditorKit) {
        GDocView_ReplaceTextA((char*)unk118, text, startPos, endPos, strLen);
        GFxTextDocView* documentView = self->textDocView;
        if (documentView->pEditorKit) {
            unsigned long long textLength = StyledText_GetTextLength((char*)documentView->pDocument);
            if (GFxTextEditorKit_GetCursorPos((char *)self->textDocView->pEditorKit) > textLength)
                GFxTextEditorKit_SetCursorPos((char *)self->textDocView->pEditorKit, textLength, 0);
        }
        GFxEditTextCharacter_UpdateVariable(self);
        GFxEditTextCharacter_NotifyChanged(self);
    }
}
