// name: BSImagespaceShaderISApplyVolumetricLighting::~BSImagespaceShaderISApplyVolumetricLighting`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISApplyVolumetricLighting's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508690 = BSImagespaceShaderISApplyVolumetricLighting::~BSImagespaceShaderISApplyVolumetricLighting)
// sub_14150745c: this-adjustor thunk (-0x90) forwarding to sub_141508690
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISApplyVolumetricLighting* sub_14150745c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISApplyVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISApplyVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
