// name: BSImagespaceShaderCopy::~BSImagespaceShaderCopy`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopy's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415080c0 = BSImagespaceShaderCopy::~BSImagespaceShaderCopy)
// sub_141507228: adjustor thunk (-0x10) to sub_1415080c0
#include "types/BSImagespaceShaderCopy.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopy* sub_141507228(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderCopy*)SKD_DERIVED(BSImagespaceShaderCopy, a1)->DeletingDtor(a2);
}
