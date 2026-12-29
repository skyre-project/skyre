// name: BSImagespaceShaderWaterFlow::~BSImagespaceShaderWaterFlow`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterFlow's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415099d0 = BSImagespaceShaderWaterFlow::~BSImagespaceShaderWaterFlow)
// sub_141507b94: adjustor thunk (-0x90) to sub_1415099d0
#include "types/BSImagespaceShaderWaterFlow.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterFlow* sub_141507b94(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterFlow*)SKD_DERIVED(BSImagespaceShaderWaterFlow, subobject)->DeletingDtor(deleteFlags);
}
