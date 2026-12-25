// name: GFxMovieRoot::GetDirtyFlag  // src: SCALEFORM_SDK (slot 55 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d483b0: returns whether bit 0x400 of the dword at +0x25E0 is set, and when the second argument is nonzero, clears that bit.
#include "types/GFxMovieRoot.h"

extern "C" bool sub_140d483b0(GFxMovieRoot* self /* src: GUESS (high) */, char clearFlag /* src: GUESS (medium) (nonzero = clear the flag after reading it) */) {
    const unsigned int flags = self->Flags;
    const bool result = (flags & 0x400u) != 0;
    if (clearFlag)
        self->Flags = flags & ~0x400u;
    return result;
}
