// name: BSImagespaceShaderWaterDisplacementNormals::~BSImagespaceShaderWaterDisplacementNormals`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterDisplacementNormals's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415098d0 = BSImagespaceShaderWaterDisplacementNormals::~BSImagespaceShaderWaterDisplacementNormals)
// sub_141507b34: adjustor thunk (-0x90) to sub_1415098d0
#include "types/BSImagespaceShaderWaterDisplacementNormals.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementNormals* sub_141507b34(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementNormals*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementNormals, subobject)->DeletingDtor(deleteFlags);
}
