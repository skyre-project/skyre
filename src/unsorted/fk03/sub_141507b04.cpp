// name: BSImagespaceShaderWaterBlendHeightmaps::~BSImagespaceShaderWaterBlendHeightmaps`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterBlendHeightmaps's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509850 = BSImagespaceShaderWaterBlendHeightmaps::~BSImagespaceShaderWaterBlendHeightmaps)
// Adjustor thunk subtracting 0x90 from this and tail-calling sub_141509850.
#include "types/BSImagespaceShaderWaterBlendHeightmaps.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterBlendHeightmaps* sub_141507b04(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterBlendHeightmaps*)SKD_DERIVED(BSImagespaceShaderWaterBlendHeightmaps, subobject)->DeletingDtor(deleteFlags);
}
