// name: BSImagespaceShaderISSAOBlurV::~BSImagespaceShaderISSAOBlurV`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOBlurV's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508d90 = BSImagespaceShaderISSAOBlurV::~BSImagespaceShaderISSAOBlurV)
// sub_1415076f0: adjustor thunk (-0x10) to sub_141508d90
#include "types/BSImagespaceShaderISSAOBlurV.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurV* sub_1415076f0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOBlurV*)SKD_DERIVED(BSImagespaceShaderISSAOBlurV, subobject)->DeletingDtor(deleteFlags);
}
