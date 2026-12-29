// name: BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISSAOBlurHCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508d50 = BSImagespaceShaderISSAOBlurHCS::~BSImagespaceShaderISSAOBlurHCS)
// sub_1415076d8: adjustor thunk (-0x10) forwarding to sub_141508d50
#include "types/BSImagespaceShaderISSAOBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurHCS* sub_1415076d8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOBlurHCS*)SKD_DERIVED(BSImagespaceShaderISSAOBlurHCS, subobject)->DeletingDtor(deleteFlags);
}
