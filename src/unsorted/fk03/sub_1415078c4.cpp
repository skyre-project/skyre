// name: BSImagespaceShaderISVolumetricLightingBlurHCS::~BSImagespaceShaderISVolumetricLightingBlurHCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISVolumetricLightingBlurHCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509250 = BSImagespaceShaderISVolumetricLightingBlurHCS::~BSImagespaceShaderISVolumetricLightingBlurHCS)
// sub_1415078c4: adjustor thunk (-0x90) to sub_141509250
#include "types/BSImagespaceShaderISVolumetricLightingBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISVolumetricLightingBlurHCS* sub_1415078c4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISVolumetricLightingBlurHCS*)SKD_DERIVED(BSImagespaceShaderISVolumetricLightingBlurHCS, subobject)->DeletingDtor(deleteFlags);
}
