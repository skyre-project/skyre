// name: GFxEditTextCharacter::HighlightCompositionStringText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared void GFxEditTextCharacter::HighlightCompositionStringText(unsigned __int64,unsigned __int64,GFxTextIMEStyle::Category))
#include "types/Struct_140d90240.h"
#include "types/Struct_140d8f7e0.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d94550_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94550_v5 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d94550_v5) == 0x25E8, "Struct_140d94550_v5 layout");
}
extern "C" void GFxTextCompositionString_HighlightText(Struct_140d90240* a, unsigned long long, unsigned long long, int);  // 140e52130
extern "C" long long GRefCountNTSImpl_Release(void* a);  // 140cf3270

// Bump refcount on a sub-object, notify it, flag a virtual-query result, then tail-call release.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d94550(GFxEditTextCharacter* self, unsigned long long position, unsigned long long highlightLength /* src: GUESS (medium) */, int styleCategory) {
    Struct_140d8f0a0* result = (Struct_140d8f0a0*)self->textDocView;
    Struct_140d8f7e0* unk180 = result->editorKit;
    if (unk180) {
        Struct_140d90240* unk28 = unk180->compositionString;
        if (unk28) {
            ++*(int*)&unk28->refCount;
            GFxTextCompositionString_HighlightText(unk28, position, highlightLength, styleCategory);
            Struct_140d94550_v5* movieRoot = (Struct_140d94550_v5*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
            if (movieRoot)
                movieRoot->flags |= 0x400u;
            return GRefCountNTSImpl_Release(unk28);
        }
    }
    return (long long)result;
}
