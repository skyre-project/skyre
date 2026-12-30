// name: GFxEditTextCharacter::SetNeedToUpdateGeomData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.950; declared void GFxEditTextCharacter::SetNeedToUpdateGeomData(void))
// sub_140d9c100: set flag 0x2000 on this+0x160, virtual call slot 0xA8, then set 0x400 on the result's +0x25E0 dword if non-null
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d9c100_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9c100_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d9c100_result) == 0x25E8, "Struct_140d9c100_result layout");
}
extern "C" void* sub_140d9c100(GFxEditTextCharacter* textField /* src: GUESS (high) */) {
    textField->textFieldFlags |= 0x2000;
    Struct_140d9c100_result* result = (Struct_140d9c100_result*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)(textField);
    if (result)
        result->flags |= 0x400;
    return result;
}
