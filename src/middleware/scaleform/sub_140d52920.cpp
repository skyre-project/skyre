// name: GFxMouseState::SetTopmostEntity  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 1 matched callees agree; declared void GFxMouseState::SetTopmostEntity(GFxASCharacter *))
// The character under a mouse has changed: the old one becomes the previous one.
#include "gfx_weak_ptr.h"
#include "types/GFxMouseState.h"

extern "C" void sub_140d52920(GFxMouseState* state, void* topmostCharacter) {
    gfx::CopyWeakPtr(&state->PrevTopmostEntity, &state->TopmostEntity);
    state->PrevTopmostEntityWasNull = state->TopmostEntityIsNull;
    gfx::SetWeakPtr(&state->TopmostEntity, topmostCharacter);
    state->TopmostEntityIsNull = topmostCharacter == nullptr;
}
