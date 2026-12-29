// name: BSImagespaceShaderISCopySubRegionCS::~BSImagespaceShaderISCopySubRegionCS`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISCopySubRegionCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508810 = BSImagespaceShaderISCopySubRegionCS::~BSImagespaceShaderISCopySubRegionCS)
// sub_1415074e0: adjustor thunk (-0x10) to sub_141508810
#include "types/BSImagespaceShaderISCopySubRegionCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCopySubRegionCS* sub_1415074e0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCopySubRegionCS*)SKD_DERIVED(BSImagespaceShaderISCopySubRegionCS, subobject)->DeletingDtor(deleteFlags);
}
