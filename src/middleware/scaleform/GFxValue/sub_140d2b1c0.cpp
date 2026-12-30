// name: GASEnvironment::InvalidateOptAdvanceList  // src: GUESS (confidence: low) (sets flag 0x80000 in the movie root of the target; GASObject::SetMember calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b1c0: if this->+0xE8 is non-null, call its vslot 0xA8 and OR 0x80000 into the result's dword at +0x25E0.
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d2b1c0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2b1c0_v2 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d2b1c0_v2) == 0x25E8, "Struct_140d2b1c0_v2 layout");
}
extern "C" void sub_140d2b1c0(GASEnvironment* self) {
    GFxASCharacter* unkE8 = (GFxASCharacter*)self->Target;
    if (unkE8) {
        Struct_140d2b1c0_v2* movieRoot = (Struct_140d2b1c0_v2*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)unkE8)->vf15)(unkE8);
        movieRoot->flags |= 0x80000u;
    }
}
