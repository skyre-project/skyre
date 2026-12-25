// name: BSImagespaceShaderApplyReflections::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141507d00 = BSImagespaceShaderApplyReflections::__vecDelDtor)
// sub_1415070cc: secondary-vtable adjustor thunk (-0x90) to sub_141507d00
#include "types/BSImagespaceShaderApplyReflections.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderApplyReflections* sub_1415070cc(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderApplyReflections*)SKD_DERIVED(BSImagespaceShaderApplyReflections, a1)->DeletingDtor(a2);
}
