// name: BSImagespaceShaderISSAOCameraZAndMipsCS::~BSImagespaceShaderISSAOCameraZAndMipsCS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCameraZAndMipsCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508e50 = BSImagespaceShaderISSAOCameraZAndMipsCS::~BSImagespaceShaderISSAOCameraZAndMipsCS)
// sub_141507744: adjustor thunk (-0x90) to sub_141508e50
#include "types/BSImagespaceShaderISSAOCameraZAndMipsCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCameraZAndMipsCS* sub_141507744(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOCameraZAndMipsCS*)SKD_DERIVED(BSImagespaceShaderISSAOCameraZAndMipsCS, subobject)->DeletingDtor(deleteFlags);
}
