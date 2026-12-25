// name: BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNoiseScrollAndBlend's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415093d0 = BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend)
// Adjustor thunk (-0x90) to sub_1415093d0
#include "types/BSImagespaceShaderNoiseScrollAndBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNoiseScrollAndBlend* sub_141507954(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderNoiseScrollAndBlend*)SKD_DERIVED(BSImagespaceShaderNoiseScrollAndBlend, a1)->DeletingDtor(a2);
}
