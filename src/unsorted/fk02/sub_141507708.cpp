// name: BSImagespaceShaderISSAOBlurVCS::~BSImagespaceShaderISSAOBlurVCS`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOBlurVCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508dd0 = BSImagespaceShaderISSAOBlurVCS::~BSImagespaceShaderISSAOBlurVCS)
// sub_141507708: adjuster thunk (-0x10) to scalar deleting destructor sub_141508dd0
#include "types/BSImagespaceShaderISSAOBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOBlurVCS* sub_141507708(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISSAOBlurVCS*)SKD_DERIVED(BSImagespaceShaderISSAOBlurVCS, a1)->DeletingDtor(a2);
}
