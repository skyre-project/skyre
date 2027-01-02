// name: GFxASCharacter::SetVisible  // src: SCALEFORM_SDK (slot of a matched vtable 0.542; declared void GFxASCharacter::SetVisible(bool))
// sub_140d39ca0: set/clear bit0 of this+0xE8 per flag, call vslot+0xA8, OR 0x400 into result+0x25E0
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d39ca0(GFxASCharacter* self, bool flag) {
    unsigned v = self->stateFlags | 1u;
    if (!flag)
        v = self->stateFlags & 0xfffffffeu;
    self->stateFlags = v;
    GFxMovieRoot* r = (GFxMovieRoot*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self);
    r->Flags |= 0x400u;
    return r;
}
