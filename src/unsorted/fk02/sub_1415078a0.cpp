// name: BSImagespaceShaderISUpsampleDynamicResolution::~BSImagespaceShaderISUpsampleDynamicResolution`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISUpsampleDynamicResolution's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509210 = BSImagespaceShaderISUpsampleDynamicResolution::~BSImagespaceShaderISUpsampleDynamicResolution)
// sub_1415078a0: adjustor thunk (-0x10) forwarding to sub_141509210
#include "types/BSImagespaceShaderISUpsampleDynamicResolution.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISUpsampleDynamicResolution* sub_1415078a0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISUpsampleDynamicResolution*)SKD_DERIVED(BSImagespaceShaderISUpsampleDynamicResolution, subobject)->DeletingDtor(deleteFlags);
}
