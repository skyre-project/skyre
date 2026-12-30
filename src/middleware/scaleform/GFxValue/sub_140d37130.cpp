// name: GFxASCharacter::SetBlendMode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared void GFxASCharacter::SetBlendMode(GRenderer::BlendType))
// sub_140d37130: set this->flagF0 = a2, call vfunc[0xa8], OR 0x400 into result+0x25e0, return result.
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d37130_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d37130_r {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d37130_r) == 0x25E8, "Struct_140d37130_r layout");
}
extern "C" void* sub_140d37130(GFxASCharacter* self, char blend /* src: GUESS (high) */) {
    self->BlendMode = blend;
    Struct_140d37130_r* r = (Struct_140d37130_r*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self);
    r->flags |= 0x400u;
    return r;
}
