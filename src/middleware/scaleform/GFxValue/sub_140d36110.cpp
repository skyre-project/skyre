// name: GFxCharacter::IsVerboseAction  // src: SCALEFORM_SDK (slot 43 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// Returns bit 2 of the dword at +0x25E0 of the object returned by vfunc +0xA8.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/GFxMovieRoot.h"

extern "C" unsigned int sub_140d36110(void* character /* src: GUESS (high) */) {
    GFxMovieRoot* o = (GFxMovieRoot*)(*(char* (**)(void*))(*(char**)character + 0xA8))(character);
    return (unsigned int)(bool)((o->Flags >> 2) & 1);
}
