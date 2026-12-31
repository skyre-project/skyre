// name: GFxEditTextCharacter::GetCompositionStringLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared unsigned __int64 GFxEditTextCharacter::GetCompositionStringLength(void)const)
// The length of the text that an input method has not finished yet; 0 without one.
#include "types/GFxEditTextCharacter.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" size_t GetWideStringLength_40870(const GFxTextParagraph* text);  // 140e40870

extern "C" size_t sub_140d91f30(const GFxEditTextCharacter* self) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return 0;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (!composition)
        return 0;
    ++composition->RefCount;
    const size_t length = GetWideStringLength_40870(&composition->String);
    GRefCountNTSImpl_Release(composition);
    return length;
}
