// name: BSImagespaceShaderISSAORawAOCS::~BSImagespaceShaderISSAORawAOCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISSAORawAOCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508f90 = BSImagespaceShaderISSAORawAOCS::~BSImagespaceShaderISSAORawAOCS)
// sub_1415077b0: adjustor thunk (-0x10) to scalar deleting destructor sub_141508f90
#include "types/BSImagespaceShaderISSAORawAOCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAORawAOCS* sub_1415077b0(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISSAORawAOCS*)SKD_DERIVED(BSImagespaceShaderISSAORawAOCS, a1)->DeletingDtor(a2);
}
