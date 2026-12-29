// name: BSImagespaceShaderDoubleVision::~BSImagespaceShaderDoubleVision`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDoubleVision's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508340 = BSImagespaceShaderDoubleVision::~BSImagespaceShaderDoubleVision)
// sub_141507324: adjustor thunk (-0x90) to sub_141508340
#include "types/BSImagespaceShaderDoubleVision.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDoubleVision* sub_141507324(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDoubleVision*)SKD_DERIVED(BSImagespaceShaderDoubleVision, subobject)->DeletingDtor(deleteFlags);
}
