// name: BSImagespaceShaderISBasicCopy::~BSImagespaceShaderISBasicCopy`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISBasicCopy's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415086d0 = BSImagespaceShaderISBasicCopy::~BSImagespaceShaderISBasicCopy)
// sub_141507474: adjustor thunk (-0x90) to sub_1415086d0
#include "types/BSImagespaceShaderISBasicCopy.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISBasicCopy* sub_141507474(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISBasicCopy*)SKD_DERIVED(BSImagespaceShaderISBasicCopy, subobject)->DeletingDtor(deleteFlags);
}
