// name: GFxEditTextCharacter::ResetBlink  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853; declared void GFxEditTextCharacter::ResetBlink(bool,bool))
// sub_140d991e0: if this->p118->p180 non-null, call sub_140e534d0 on it, then OR 0x400 into this->vfunc0xA8()->[+0x25e0].
#include "types/GFxTextEditorKit.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>

extern "C" void GFxTextEditorKit_ResetBlink(void* a, int64_t enable, int64_t setBit4);  // 140e534d0

extern "C" void sub_140d991e0(GFxEditTextCharacter* self, int64_t enable /* src: GUESS (medium) */, int64_t bitFourFlag /* src: GUESS (high) */) {
    GFxTextDocView* p = (GFxTextDocView*)self->textDocView;
    GFxTextEditorKit* c = p->pEditorKit;
    if (c) {
        GFxTextEditorKit_ResetBlink(c, enable, bitFourFlag);
        GFxMovieRoot* r = (GFxMovieRoot*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        if (r)
            r->Flags |= 0x400u;
    }
}
