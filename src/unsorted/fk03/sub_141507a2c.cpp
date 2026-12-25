// name: BSImagespaceShaderRadialBlurHigh::~BSImagespaceShaderRadialBlurHigh`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderRadialBlurHigh's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509610 = BSImagespaceShaderRadialBlurHigh::~BSImagespaceShaderRadialBlurHigh)
// sub_141507a2c: adjustor thunk (-0x90) to sub_141509610
#include "types/BSImagespaceShaderRadialBlurHigh.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRadialBlurHigh* sub_141507a2c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderRadialBlurHigh*)SKD_DERIVED(BSImagespaceShaderRadialBlurHigh, a1)->DeletingDtor(a2);
}
