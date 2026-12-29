// name: BSImagespaceShaderISMinify::~BSImagespaceShaderISMinify`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISMinify's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508b90 = BSImagespaceShaderISMinify::~BSImagespaceShaderISMinify)
// sub_14150763c: this-adjustor thunk (-0x90) to sub_141508b90
#include "types/BSImagespaceShaderISMinify.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISMinify* sub_14150763c(ImageSpaceEffect* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISMinify*)SKD_DERIVED(BSImagespaceShaderISMinify, subobject)->DeletingDtor(deleteFlags);
}
