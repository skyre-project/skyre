// name: GFxEditTextCharacter::HighlightCompositionStringText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared void GFxEditTextCharacter::HighlightCompositionStringText(unsigned __int64,unsigned __int64,GFxTextIMEStyle::Category))
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" void GFxTextCompositionString_HighlightText(GFxTextCompositionString* self, size_t position, size_t length, int category);  // 140e52130

extern "C" void sub_140d94550(GFxEditTextCharacter* self, size_t position, size_t length, int category) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (!composition)
        return;
    ++composition->RefCount;
    GFxTextCompositionString_HighlightText(composition, position, length, category);
    GFxMovieRoot* const movieRoot = ((GFxMovieRoot * (*)(GFxEditTextCharacter*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot)
        movieRoot->Flags |= 0x400;
    GRefCountNTSImpl_Release(composition);
}
