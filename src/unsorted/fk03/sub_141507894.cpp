// name: BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISUnderwaterMask's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415091d0 = BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask)
// Adjustor thunk (-0x90) to sub_1415091d0.
#include "types/BSImagespaceShaderISUnderwaterMask.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISUnderwaterMask* sub_141507894(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISUnderwaterMask*)SKD_DERIVED(BSImagespaceShaderISUnderwaterMask, a1)->DeletingDtor(a2);
}
