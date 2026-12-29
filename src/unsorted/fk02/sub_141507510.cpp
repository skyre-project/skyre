// name: BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141508890 = BSImagespaceShaderISDepthOfFieldBlurHCS::scalar_deleting_dtor)
// sub_141507510: adjustor thunk (-0x10) to sub_141508890
#include "types/BSImagespaceShaderISDepthOfFieldBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDepthOfFieldBlurHCS* sub_141507510(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDepthOfFieldBlurHCS*)SKD_DERIVED(BSImagespaceShaderISDepthOfFieldBlurHCS, subobject)->scalar_deleting_dtor(deleteFlags);
}
