// name: GFxEditTextCharacter::SetText_WideChar  // src: GUESS (confidence: low) (gives the document a wide text with the default format, marks the movie as changed and updates the field)
// Walks a1->[0x118]->[0x180]->[0x28], bumps its refcount, calls sub_140e53920, then flags a vcall result and tail-calls sub_140cf3270.
#include "types/Struct_140d90240.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d99410_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d99410_v7 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d99410_v7) == 0x25E8, "Struct_140d99410_v7 layout");
}
extern "C" void Initialize_53920(Struct_140d90240* p, unsigned short*, unsigned long long);  // 140e53920
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d99410(GFxEditTextCharacter* self, unsigned short* text /* src: GUESS (low) */, unsigned long long textLength /* src: GUESS (medium) */) {
    Struct_140d8f0a0* result = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* unk180 = result->editorKit;
    if (unk180) {
        Struct_140d90240* unk28 = unk180->compositionString;
        if (unk28) {
            ++*(int*)&unk28->refCount;
            Initialize_53920(unk28, text, textLength);
            Struct_140d99410_v7* movieRoot = (Struct_140d99410_v7*)((char* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
            if (movieRoot)
                movieRoot->flags |= 0x400u;
            return GRefCountNTSImpl_Release(unk28);
        }
    }
    return (long long)result;
}
