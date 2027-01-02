// name: GFxASCharacter::SetBlendMode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared void GFxASCharacter::SetBlendMode(GRenderer::BlendType))
// sub_140d37130: set this->flagF0 = a2, call vfunc[0xa8], OR 0x400 into result+0x25e0, return result.
#include "types/GFxASCharacter.h"
#include "types/GFxMovieRoot.h"

extern "C" void* sub_140d37130(GFxASCharacter* self, char blend /* src: GUESS (high) */) {
    self->BlendMode = blend;
    GFxMovieRoot* r = (GFxMovieRoot*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self);
    r->Flags |= 0x400u;
    return r;
}
