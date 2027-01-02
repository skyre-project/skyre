// name: GASEnvironment::InvalidateOptAdvanceList  // src: GUESS (confidence: low) (sets flag 0x80000 in the movie root of the target; GASObject::SetMember calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b1c0: if this->+0xE8 is non-null, call its vslot 0xA8 and OR 0x80000 into the result's dword at +0x25E0.
#include "types/GASEnvironment.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxASCharacter.h"

extern "C" void sub_140d2b1c0(GASEnvironment* self) {
    GFxASCharacter* unkE8 = (GFxASCharacter*)self->Target;
    if (unkE8) {
        GFxMovieRoot* movieRoot = (GFxMovieRoot*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)unkE8)->vf15)(unkE8);
        movieRoot->Flags |= 0x80000u;
    }
}
