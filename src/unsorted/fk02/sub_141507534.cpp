// name: BSImagespaceShaderISDepthOfFieldBlurVCS::~BSImagespaceShaderISDepthOfFieldBlurVCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDepthOfFieldBlurVCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415088d0 = BSImagespaceShaderISDepthOfFieldBlurVCS::~BSImagespaceShaderISDepthOfFieldBlurVCS)
// Adjustor thunk to sub_1415088d0 (this - 0x90)
#include "types/BSImagespaceShaderISDepthOfFieldBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDepthOfFieldBlurVCS* sub_141507534(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISDepthOfFieldBlurVCS*)SKD_DERIVED(BSImagespaceShaderISDepthOfFieldBlurVCS, a1)->DeletingDtor(a2);
}
