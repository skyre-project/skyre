// name: BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISUnderwaterMask's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415091d0 = BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x90) to sub_1415091d0.
#include "types/BSImagespaceShaderISUnderwaterMask.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISUnderwaterMask* sub_141507894(ImageSpaceEffect* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderISUnderwaterMask*)SKD_DERIVED(BSImagespaceShaderISUnderwaterMask, object)->DeletingDtor(flags);
}
