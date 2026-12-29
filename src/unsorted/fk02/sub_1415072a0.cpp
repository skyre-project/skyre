// name: BSImagespaceShaderDepthOfFieldFogged::~BSImagespaceShaderDepthOfFieldFogged`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDepthOfFieldFogged's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508200 = BSImagespaceShaderDepthOfFieldFogged::~BSImagespaceShaderDepthOfFieldFogged)
// sub_1415072a0: adjustor thunk (-0x10) to sub_141508200
#include "types/BSImagespaceShaderDepthOfFieldFogged.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDepthOfFieldFogged* sub_1415072a0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDepthOfFieldFogged*)SKD_DERIVED(BSImagespaceShaderDepthOfFieldFogged, subobject)->DeletingDtor(deleteFlags);
}
