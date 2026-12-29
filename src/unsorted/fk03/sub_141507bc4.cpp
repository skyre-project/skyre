// name: BSImagespaceShaderWaterSmoothHeightmap::~BSImagespaceShaderWaterSmoothHeightmap`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterSmoothHeightmap's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509a50 = BSImagespaceShaderWaterSmoothHeightmap::~BSImagespaceShaderWaterSmoothHeightmap)
// Adjustor thunk (-0x90) forwarding to sub_141509a50
#include "types/BSImagespaceShaderWaterSmoothHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterSmoothHeightmap* sub_141507bc4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterSmoothHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterSmoothHeightmap, subobject)->DeletingDtor(deleteFlags);
}
