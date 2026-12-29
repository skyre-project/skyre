// name: BSImagespaceShaderISSAOBlurH::~BSImagespaceShaderISSAOBlurH`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOBlurH's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508d10 = BSImagespaceShaderISSAOBlurH::~BSImagespaceShaderISSAOBlurH)
// sub_1415076cc: adjustor thunk (-0x90) to sub_141508d10
#include "types/BSImagespaceShaderISSAOBlurH.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurH* sub_1415076cc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOBlurH*)SKD_DERIVED(BSImagespaceShaderISSAOBlurH, subobject)->DeletingDtor(deleteFlags);
}
