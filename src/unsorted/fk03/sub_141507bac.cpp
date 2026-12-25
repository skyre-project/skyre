// name: BSImagespaceShaderWaterRainHeightmap::~BSImagespaceShaderWaterRainHeightmap`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterRainHeightmap's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509a10 = BSImagespaceShaderWaterRainHeightmap::~BSImagespaceShaderWaterRainHeightmap)
// Adjustor thunk subtracting 0x90 from `this` and jumping to sub_141509a10.
#include "types/BSImagespaceShaderWaterRainHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterRainHeightmap* sub_141507bac(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderWaterRainHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterRainHeightmap, a1)->DeletingDtor(a2);
}
