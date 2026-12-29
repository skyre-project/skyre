// name: BSImagespaceShaderTextureMask::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_1415097d0 = BSImagespaceShaderTextureMask::__vecDelDtor)
// sub_141507ac8: adjustor thunk (-0x10) to sub_1415097d0
#include "types/BSImagespaceShaderTextureMask.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderTextureMask* sub_141507ac8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderTextureMask*)SKD_DERIVED(BSImagespaceShaderTextureMask, subobject)->DeletingDtor(deleteFlags);
}
