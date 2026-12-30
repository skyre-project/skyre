// name: GFxEditTextCharacter::SetDirtyFlag  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938; declared void GFxEditTextCharacter::SetDirtyFlag(void))
// sub_140d994f0: call vtable slot +0xA8 on a1; if non-null, OR 0x400 into the dword at +0x25E0 of the result; return it.
#include "types/GFxEditTextCharacter.h"

namespace {
// Struct_140d994f0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d994f0_result {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d994f0_result) == 0x25E8, "Struct_140d994f0_result layout");
}
extern "C" void* sub_140d994f0(GFxEditTextCharacter* textField /* src: GUESS (high) */) {
    Struct_140d994f0_result* result = (Struct_140d994f0_result*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)(textField);
    if (result)
        result->flags |= 0x400u;
    return result;
}
