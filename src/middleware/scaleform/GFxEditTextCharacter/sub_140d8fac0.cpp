// name: GFxEditTextCharacter::ClearCompositionString  // src: SCALEFORM_SDK (slot of a matched vtable 0.838; declared void GFxEditTextCharacter::ClearCompositionString(void))
// sub_140d8fac0: refcount-bump v4, call helpers, vcall slot 0xa8 and OR flag 0x400 into result, return
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextDocView.h"
#include "types/GFxTextEditorKit.h"
#include "global_names.h"  // global names

extern "C" void GRefCountNTSImpl_Release(void* object);  // 140cf3270
extern "C" void sub_140e538a0(GFxTextCompositionString* self, size_t start);  // moves it to this place in the document
extern "C" void GFxTextCompositionString_SetText(GFxTextCompositionString* self, const wchar_t* text, size_t length);  // 140e53920
extern "C" char DAT_141a273a8[];

extern "C" void sub_140d8fac0(GFxEditTextCharacter* self) {
    GFxTextEditorKit* const editorKit = ((GFxTextDocView*)self->textDocView)->pEditorKit;
    if (!editorKit)
        return;
    GFxTextCompositionString* const composition = editorKit->pComposStr;
    if (composition) {
        ++composition->RefCount;
        GFxTextCompositionString_SetText(composition, (const wchar_t*)str_Empty_15, (size_t)-1);
        sub_140e538a0(composition, 0);
    }
    GFxMovieRoot* const movieRoot = ((GFxMovieRoot * (*)(GFxEditTextCharacter*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
    if (movieRoot)
        movieRoot->Flags |= 0x400;
    if (composition)
        GRefCountNTSImpl_Release(composition);
}
