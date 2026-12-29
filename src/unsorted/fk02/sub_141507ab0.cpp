// name: BSImagespaceShaderRefraction::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141509790 = BSImagespaceShaderRefraction::__vecDelDtor)
// sub_141507ab0: adjuster thunk (-0x10) to sub_141509790
#include "types/BSImagespaceShaderRefraction.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRefraction* sub_141507ab0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderRefraction*)SKD_DERIVED(BSImagespaceShaderRefraction, subobject)->DeletingDtor(deleteFlags);
}
