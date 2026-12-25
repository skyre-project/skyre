// name: BSImagespaceShaderCopy::~BSImagespaceShaderCopy`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopy's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415080c0 = BSImagespaceShaderCopy::~BSImagespaceShaderCopy)
// sub_141507234: adjustor thunk (-0x90) to sub_1415080c0
#include "types/BSImagespaceShaderCopy.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopy* sub_141507234(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderCopy*)SKD_DERIVED(BSImagespaceShaderCopy, a1)->DeletingDtor(a2);
}
