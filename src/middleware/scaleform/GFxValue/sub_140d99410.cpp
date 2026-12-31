// name: GFxEditTextCharacter::SetCompositionStringText  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// Walks a1->[0x118]->[0x180]->[0x28], bumps its refcount, calls sub_140e53920, then flags a vcall result and tail-calls sub_140cf3270.
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" void GFxTextCompositionString_SetText(GFxTextCompositionString* self, const wchar_t* text, size_t length);  // 140e53920

extern "C" void sub_140d99410(GFxEditTextCharacter* self, const wchar_t* text, size_t length) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (!composition)
        return;
    ++composition->RefCount;
    GFxTextCompositionString_SetText(composition, text, length);
    GFxMovieRoot* const movieRoot = ((GFxMovieRoot * (*)(GFxEditTextCharacter*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot)
        movieRoot->Flags |= 0x400;
    GRefCountNTSImpl_Release(composition);
}
