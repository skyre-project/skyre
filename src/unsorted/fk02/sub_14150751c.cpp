// name: BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141508890 = BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor)
// Adjustor thunk (-0x90) forwarding to sub_141508890.
#include "types/BSImagespaceShaderISDepthOfFieldBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDepthOfFieldBlurHCS* sub_14150751c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDepthOfFieldBlurHCS*)SKD_DERIVED(BSImagespaceShaderISDepthOfFieldBlurHCS, subobject)->scalar_deleting_dtor(deleteFlags);
}
