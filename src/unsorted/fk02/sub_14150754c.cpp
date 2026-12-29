// name: BSImagespaceShaderISDisplayDepth::~BSImagespaceShaderISDisplayDepth`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDisplayDepth's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508910 = BSImagespaceShaderISDisplayDepth::~BSImagespaceShaderISDisplayDepth)
// sub_14150754c: adjustor thunk (-0x90) to sub_141508910
#include "types/BSImagespaceShaderISDisplayDepth.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDisplayDepth* sub_14150754c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDisplayDepth*)SKD_DERIVED(BSImagespaceShaderISDisplayDepth, subobject)->DeletingDtor(deleteFlags);
}
