// name: BSImagespaceShaderISSAOCameraZ::~BSImagespaceShaderISSAOCameraZ`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCameraZ's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508e10 = BSImagespaceShaderISSAOCameraZ::~BSImagespaceShaderISSAOCameraZ)
// sub_14150772c: this-adjustor thunk (-0x90) to sub_141508e10
#include "types/BSImagespaceShaderISSAOCameraZ.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCameraZ* sub_14150772c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOCameraZ*)SKD_DERIVED(BSImagespaceShaderISSAOCameraZ, subobject)->DeletingDtor(deleteFlags);
}
