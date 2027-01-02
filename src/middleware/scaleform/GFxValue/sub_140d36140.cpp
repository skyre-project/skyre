// name: GFxCharacter::IsVerboseActionErrors  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.762; declared bool GFxCharacter::IsVerboseActionErrors(void)const)
// Returns true when bit 0x40 of the dword at (vfunc_a8(this-0x18) + 0x25E0) is clear.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GFxCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" unsigned int sub_140d36140(GFxCharacter* character /* src: GUESS (high) */) {
    char* self = (char*)character - 0x18;
    GFxMovieRoot* p = (GFxMovieRoot*)(*(char* (**)(void*))(*(char**)self + 0xA8))(self);
    return (unsigned int)(bool)(((p->Flags) & 0x40) == 0);
}
