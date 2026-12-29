// name: BSImagespaceShaderISDepthOfFieldBlurVCS::~BSImagespaceShaderISDepthOfFieldBlurVCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDepthOfFieldBlurVCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415088d0 = BSImagespaceShaderISDepthOfFieldBlurVCS::~BSImagespaceShaderISDepthOfFieldBlurVCS)
// Adjustor thunk (-0x10) forwarding to scalar deleting destructor sub_1415088d0
#include "types/BSImagespaceShaderISDepthOfFieldBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDepthOfFieldBlurVCS* sub_141507528(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDepthOfFieldBlurVCS*)SKD_DERIVED(BSImagespaceShaderISDepthOfFieldBlurVCS, subobject)->DeletingDtor(deleteFlags);
}
