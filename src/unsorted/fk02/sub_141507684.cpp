// name: BSImagespaceShaderISParallaxMaskBlurVCS::~BSImagespaceShaderISParallaxMaskBlurVCS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISParallaxMaskBlurVCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508c50 = BSImagespaceShaderISParallaxMaskBlurVCS::~BSImagespaceShaderISParallaxMaskBlurVCS)
// Adjustor thunk (-0x90) to sub_141508c50.
#include "types/BSImagespaceShaderISParallaxMaskBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISParallaxMaskBlurVCS* sub_141507684(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISParallaxMaskBlurVCS*)SKD_DERIVED(BSImagespaceShaderISParallaxMaskBlurVCS, subobject)->DeletingDtor(deleteFlags);
}
