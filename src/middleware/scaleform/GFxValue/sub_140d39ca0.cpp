// name: GFxASCharacter::SetVisible  // src: SCALEFORM_SDK (slot of a matched vtable 0.542; declared void GFxASCharacter::SetVisible(bool))
// sub_140d39ca0: set/clear bit0 of this+0xE8 per flag, call vslot+0xA8, OR 0x400 into result+0x25E0
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d39ca0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d39ca0_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d39ca0_r) == 0x25E8, "Struct_140d39ca0_r layout");
}
extern "C" void* sub_140d39ca0(GFxASCharacter* self, bool flag) {
    unsigned v = self->stateFlags | 1u;
    if (!flag)
        v = self->stateFlags & 0xfffffffeu;
    self->stateFlags = v;
    Struct_140d39ca0_r* r = (Struct_140d39ca0_r*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self);
    r->flags |= 0x400u;
    return r;
}
