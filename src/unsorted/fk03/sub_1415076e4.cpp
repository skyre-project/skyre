// name: BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISSAOBlurHCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508d50 = BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS)
// sub_1415076e4: Adjuster thunk (-0x90) to sub_141508d50.
#include "types/BSImagespaceShaderISSAOBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurHCS* sub_1415076e4(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISSAOBlurHCS*)SKD_DERIVED(BSImagespaceShaderISSAOBlurHCS, a1)->DeletingDtor(a2);
}
