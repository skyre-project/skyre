// name: GFxCharacter::SetDirtyFlag  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared void GFxCharacter::SetDirtyFlag(void))
// sub_140d37260: call vfunc[0xA8] on this, set flag 0x400 at result+0x25E0, return result.
#include "types/GFxCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d37260(GFxCharacter* character /* src: GUESS (high) */) {
    GFxMovieRoot* result = (GFxMovieRoot*)((void* (*)(GFxCharacter*))character->vtbl->Unk_15)(character);
    result->Flags |= 0x400u;
    return result;
}
