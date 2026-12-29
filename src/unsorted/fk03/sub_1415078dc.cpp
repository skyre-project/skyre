// name: BSImagespaceShaderISVolumetricLightingBlurVCS::~BSImagespaceShaderISVolumetricLightingBlurVCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISVolumetricLightingBlurVCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509290 = BSImagespaceShaderISVolumetricLightingBlurVCS::~BSImagespaceShaderISVolumetricLightingBlurVCS)
// Adjuster thunk (-0x90) to sub_141509290
#include "types/BSImagespaceShaderISVolumetricLightingBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISVolumetricLightingBlurVCS* sub_1415078dc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISVolumetricLightingBlurVCS*)SKD_DERIVED(BSImagespaceShaderISVolumetricLightingBlurVCS, subobject)->DeletingDtor(deleteFlags);
}
