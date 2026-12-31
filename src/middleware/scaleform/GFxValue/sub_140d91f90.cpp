// name: GFxEditTextCharacter::GetCompositionStringPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.825; declared unsigned __int64 GFxEditTextCharacter::GetCompositionStringPosition(void)const)
// sub_140d91f90: walk a1->0x118->0x180->0x28, bump refcount at +8, call sub_140cf3270 and return cached +0x60 (or -1 if null).
#include "types/GFxEditTextCharacter.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270

extern "C" size_t sub_140d91f90(const GFxEditTextCharacter* self) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return (size_t)-1;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (!composition)
        return (size_t)-1;
    ++composition->RefCount;
    const GFxTextParagraph& text = composition->String;
    const size_t start = text.StartIndex;
    GRefCountNTSImpl_Release(composition);
    return start;
}
