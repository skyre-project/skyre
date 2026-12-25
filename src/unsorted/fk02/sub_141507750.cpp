// name: BSImagespaceShaderISSAOCompositeFog::~BSImagespaceShaderISSAOCompositeFog`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCompositeFog's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508e90 = BSImagespaceShaderISSAOCompositeFog::~BSImagespaceShaderISSAOCompositeFog)
// Adjustor thunk (-0x10) forwarding to sub_141508e90.
#include "types/BSImagespaceShaderISSAOCompositeFog.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeFog* sub_141507750(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISSAOCompositeFog*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeFog, a1)->DeletingDtor(a2);
}
