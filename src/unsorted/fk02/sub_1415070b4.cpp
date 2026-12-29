// name: BSImagespaceShaderAlphaBlend::~BSImagespaceShaderAlphaBlend`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderAlphaBlend's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507cc0 = BSImagespaceShaderAlphaBlend::~BSImagespaceShaderAlphaBlend)
// sub_1415070b4: adjustor thunk (-0x90) to sub_141507cc0
#include "types/BSImagespaceShaderAlphaBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderAlphaBlend* sub_1415070b4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderAlphaBlend*)SKD_DERIVED(BSImagespaceShaderAlphaBlend, subobject)->DeletingDtor(deleteFlags);
}
