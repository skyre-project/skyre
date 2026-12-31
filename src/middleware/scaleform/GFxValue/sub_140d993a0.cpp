// name: GFxEditTextCharacter::SetCompositionStringPosition  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140d993a0: walks this->+0x118->+0x180->+0x28, bumps refcount, calls sub_140e538a0, flags vfunc+0xa8 result, then tail-returns sub_140cf3270(obj).
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" void sub_140e538a0(GFxTextCompositionString* self, size_t start);  // moves it to this place in the document

extern "C" void sub_140d993a0(GFxEditTextCharacter* self, size_t start) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (!composition)
        return;
    ++composition->RefCount;
    sub_140e538a0(composition, start);
    GFxMovieRoot* const movieRoot = ((GFxMovieRoot * (*)(GFxEditTextCharacter*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot)
        movieRoot->Flags |= 0x400;
    GRefCountNTSImpl_Release(composition);
}
