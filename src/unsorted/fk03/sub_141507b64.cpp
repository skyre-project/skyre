// name: BSImagespaceShaderWaterDisplacementTexOffset::~BSImagespaceShaderWaterDisplacementTexOffset`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterDisplacementTexOffset's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509950 = BSImagespaceShaderWaterDisplacementTexOffset::~BSImagespaceShaderWaterDisplacementTexOffset)
// sub_141507b64: adjustor thunk (-0x90) to sub_141509950
#include "types/BSImagespaceShaderWaterDisplacementTexOffset.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementTexOffset* sub_141507b64(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementTexOffset*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementTexOffset, subobject)->DeletingDtor(deleteFlags);
}
