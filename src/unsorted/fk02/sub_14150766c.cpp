// name: BSImagespaceShaderISParallaxMaskBlurHCS::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141508c10 = BSImagespaceShaderISParallaxMaskBlurHCS::__vecDelDtor)
// sub_14150766c: adjustor thunk (-0x90) forwarding to sub_141508c10
#include "types/BSImagespaceShaderISParallaxMaskBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISParallaxMaskBlurHCS* sub_14150766c(ImageSpaceEffect* p, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISParallaxMaskBlurHCS*)SKD_DERIVED(BSImagespaceShaderISParallaxMaskBlurHCS, p)->DeletingDtor(deleteFlags);
}
