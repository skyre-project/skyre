// name: GFxEditTextCharacter::SetNeedToUpdateGeomData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.950; declared void GFxEditTextCharacter::SetNeedToUpdateGeomData(void))
// sub_140d9c100: set flag 0x2000 on this+0x160, virtual call slot 0xA8, then set 0x400 on the result's +0x25E0 dword if non-null
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d9c100(GFxEditTextCharacter* textField /* src: GUESS (high) */) {
    textField->textFieldFlags |= 0x2000;
    GFxMovieRoot* result = (GFxMovieRoot*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)(textField);
    if (result)
        result->Flags |= 0x400;
    return result;
}
