// name: BSImagespaceShaderISDownsampleCS::~BSImagespaceShaderISDownsampleCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDownsampleCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508990 = BSImagespaceShaderISDownsampleCS::~BSImagespaceShaderISDownsampleCS)
// sub_14150757c: adjustor thunk (-0x90) to sub_141508990
#include "types/BSImagespaceShaderISDownsampleCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDownsampleCS* sub_14150757c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDownsampleCS*)SKD_DERIVED(BSImagespaceShaderISDownsampleCS, subobject)->DeletingDtor(deleteFlags);
}
