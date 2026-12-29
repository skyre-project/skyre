// name: BSImagespaceShaderISCopySubRegionCS::~BSImagespaceShaderISCopySubRegionCS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISCopySubRegionCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508810 = BSImagespaceShaderISCopySubRegionCS::~BSImagespaceShaderISCopySubRegionCS)
// sub_1415074ec: adjustor thunk (-0x90) to sub_141508810
#include "types/BSImagespaceShaderISCopySubRegionCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCopySubRegionCS* sub_1415074ec(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCopySubRegionCS*)SKD_DERIVED(BSImagespaceShaderISCopySubRegionCS, subobject)->DeletingDtor(deleteFlags);
}
