// name: BSImagespaceShaderApplyReflections::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141507d00 = BSImagespaceShaderApplyReflections::__vecDelDtor)
// sub_1415070c0: adjustor thunk (-0x10) forwarding to sub_141507d00
#include "types/BSImagespaceShaderApplyReflections.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderApplyReflections* sub_1415070c0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderApplyReflections*)SKD_DERIVED(BSImagespaceShaderApplyReflections, subobject)->DeletingDtor(deleteFlags);
}
