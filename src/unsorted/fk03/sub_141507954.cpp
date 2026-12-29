// name: BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNoiseScrollAndBlend's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415093d0 = BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend)
// Adjustor thunk (-0x90) to sub_1415093d0
#include "types/BSImagespaceShaderNoiseScrollAndBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNoiseScrollAndBlend* sub_141507954(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNoiseScrollAndBlend*)SKD_DERIVED(BSImagespaceShaderNoiseScrollAndBlend, subobject)->DeletingDtor(deleteFlags);
}
