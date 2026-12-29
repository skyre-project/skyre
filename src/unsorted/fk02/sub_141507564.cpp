// name: BSImagespaceShaderISDownsample::~BSImagespaceShaderISDownsample`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISDownsample's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508950 = BSImagespaceShaderISDownsample::~BSImagespaceShaderISDownsample)
// sub_141507564: adjustor thunk (-0x90) to sub_141508950
#include "types/BSImagespaceShaderISDownsample.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDownsample* sub_141507564(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDownsample*)SKD_DERIVED(BSImagespaceShaderISDownsample, subobject)->DeletingDtor(deleteFlags);
}
