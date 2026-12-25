// name: BSImagespaceShaderWaterFlow::~BSImagespaceShaderWaterFlow`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterFlow's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415099d0 = BSImagespaceShaderWaterFlow::~BSImagespaceShaderWaterFlow)
// sub_141507b88: adjustor thunk (-0x10) forwarding to sub_1415099d0
#include "types/BSImagespaceShaderWaterFlow.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterFlow* sub_141507b88(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderWaterFlow*)SKD_DERIVED(BSImagespaceShaderWaterFlow, a1)->DeletingDtor(a2);
}
