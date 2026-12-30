// name: GFxEditTextCharacter::SetText_Utf8  // src: GUESS (confidence: low) (gives the document a text with the default format, marks the movie as changed and updates the field)
// sub_140d993a0: walks this->+0x118->+0x180->+0x28, bumps refcount, calls sub_140e538a0, flags vfunc+0xa8 result, then tail-returns sub_140cf3270(obj).
#include "types/Struct_140d90240.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>

namespace {
// Struct_140d993a0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d993a0_v6 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d993a0_v6) == 0x25E8, "Struct_140d993a0_v6 layout");
}

extern "C" void sub_140e538a0(char* a, char* b);
extern "C" long long GRefCountNTSImpl_Release(char* a);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d993a0(GFxEditTextCharacter* self, char* text /* src: GUESS (low) */) {
    Struct_140d8f0a0* result = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* unk180 = result->editorKit;
    if (unk180) {
        Struct_140d90240* unk28 = unk180->compositionString;
        if (unk28) {
            ++unk28->refCount;
            sub_140e538a0((char*)unk28, text);
            Struct_140d993a0_v6* movieRoot = (Struct_140d993a0_v6*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)((char*)self);
            if (movieRoot)
                movieRoot->flags |= 0x400u;
            return GRefCountNTSImpl_Release((char*)unk28);
        }
    }
    return (long long)result;
}
