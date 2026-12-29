// name: BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISSAOBlurHCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508d50 = BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS)
// sub_1415076e4: Adjuster thunk (-0x90) to sub_141508d50.
#include "types/BSImagespaceShaderISSAOBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurHCS* sub_1415076e4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOBlurHCS*)SKD_DERIVED(BSImagespaceShaderISSAOBlurHCS, subobject)->DeletingDtor(deleteFlags);
}
