// name: GFxMouseState::~GFxMouseState  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.742; declared GFxMouseState::~GFxMouseState(void))
#include "gfx_weak_ptr.h"
#include "types/GFxMouseState.h"

extern "C" void sub_140d3f8c0(GFxMouseState* self) {
    gfx::ReleaseProxy(self->ActiveEntity);
    gfx::ReleaseProxy(self->PrevTopmostEntity);
    gfx::ReleaseProxy(self->TopmostEntity);
}
