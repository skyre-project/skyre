// name: BSImagespaceShaderISParallaxMaskBlurHCS::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141508c10 = BSImagespaceShaderISParallaxMaskBlurHCS::__vecDelDtor)
// sub_141507660: adjustor thunk (-0x10) to scalar deleting destructor sub_141508c10
#include "types/BSImagespaceShaderISParallaxMaskBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISParallaxMaskBlurHCS* sub_141507660(NiBoneMatrixSetterI* p, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISParallaxMaskBlurHCS*)SKD_DERIVED(BSImagespaceShaderISParallaxMaskBlurHCS, p)->DeletingDtor(deleteFlags);
}
