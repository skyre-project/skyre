// name: BSImagespaceShaderISPerlinNoise2DCS::~BSImagespaceShaderISPerlinNoise2DCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISPerlinNoise2DCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508c90 = BSImagespaceShaderISPerlinNoise2DCS::~BSImagespaceShaderISPerlinNoise2DCS)
// Adjustor thunk (-0x90) to sub_141508c90
#include "types/BSImagespaceShaderISPerlinNoise2DCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISPerlinNoise2DCS* sub_14150769c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISPerlinNoise2DCS*)SKD_DERIVED(BSImagespaceShaderISPerlinNoise2DCS, subobject)->DeletingDtor(deleteFlags);
}
