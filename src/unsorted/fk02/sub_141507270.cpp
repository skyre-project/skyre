// name: BSImagespaceShaderCopyScaleBias::~BSImagespaceShaderCopyScaleBias`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopyScaleBias's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508180 = BSImagespaceShaderCopyScaleBias::~BSImagespaceShaderCopyScaleBias)
// sub_141507270 — adjustor thunk (-0x10) to sub_141508180
#include "types/BSImagespaceShaderCopyScaleBias.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyScaleBias* sub_141507270(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderCopyScaleBias*)SKD_DERIVED(BSImagespaceShaderCopyScaleBias, subobject)->DeletingDtor(deleteFlags);
}
