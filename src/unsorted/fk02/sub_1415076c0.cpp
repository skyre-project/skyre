// name: BSImagespaceShaderISSAOBlurH::~BSImagespaceShaderISSAOBlurH`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOBlurH's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508d10 = BSImagespaceShaderISSAOBlurH::~BSImagespaceShaderISSAOBlurH)
// sub_1415076c0: this-adjusting thunk (-0x10) to sub_141508d10
#include "types/BSImagespaceShaderISSAOBlurH.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurH* sub_1415076c0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOBlurH*)SKD_DERIVED(BSImagespaceShaderISSAOBlurH, subobject)->DeletingDtor(deleteFlags);
}
