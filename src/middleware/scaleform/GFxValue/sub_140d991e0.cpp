// name: GFxEditTextCharacter::ResetBlink  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853; declared void GFxEditTextCharacter::ResetBlink(bool,bool))
// sub_140d991e0: if this->p118->p180 non-null, call sub_140e534d0 on it, then OR 0x400 into this->vfunc0xA8()->[+0x25e0].
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>

namespace {
// Struct_140d991e0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d991e0_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d991e0_r) == 0x25E8, "Struct_140d991e0_r layout");
}

extern "C" void sub_140e534d0(void* a, int64_t enable, int64_t setBit4);

extern "C" void sub_140d991e0(GFxEditTextCharacter* self, int64_t enable /* src: GUESS (medium) */, int64_t bitFourFlag /* src: GUESS (high) */) {
    Struct_140d8f0a0* p = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* c = p->editorKit;
    if (c) {
        sub_140e534d0(c, enable, bitFourFlag);
        Struct_140d991e0_r* r = (Struct_140d991e0_r*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        if (r)
            r->flags |= 0x400u;
    }
}
