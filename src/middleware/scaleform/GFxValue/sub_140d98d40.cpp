// name: GFxEditTextCharacter::ReleaseCompositionString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.853, 1 matched callees agree; declared void GFxEditTextCharacter::ReleaseCompositionString(void))
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d98d40_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d98d40_result {
    unsigned char _pad_0[0x180];
    void* editorKit;  // 180  src: GUESS (medium)
    unsigned char _pad_188[0x2458];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d98d40_result) == 0x25E8, "Struct_140d98d40_result layout");
}
extern "C" void GFxTextEditorKit_ReleaseCompositionString(void* p);  // 140e53470
extern "C" void* sub_140d98d40(GFxEditTextCharacter* self) {
    Struct_140d98d40_result* result = (Struct_140d98d40_result*)self->textDocView;
    if (result->editorKit) {
        GFxTextEditorKit_ReleaseCompositionString(result->editorKit);
        result = (Struct_140d98d40_result*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        if (result)
            result->flags |= 0x400u;
    }
    return result;
}
