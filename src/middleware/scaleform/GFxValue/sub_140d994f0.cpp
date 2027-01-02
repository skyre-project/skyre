// name: GFxEditTextCharacter::SetDirtyFlag  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938; declared void GFxEditTextCharacter::SetDirtyFlag(void))
// sub_140d994f0: call vtable slot +0xA8 on a1; if non-null, OR 0x400 into the dword at +0x25E0 of the result; return it.
#include "types/GFxEditTextCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d994f0(GFxEditTextCharacter* textField /* src: GUESS (high) */) {
    GFxMovieRoot* result = (GFxMovieRoot*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)(textField);
    if (result)
        result->Flags |= 0x400u;
    return result;
}
