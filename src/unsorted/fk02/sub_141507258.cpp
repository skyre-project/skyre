// name: BSImagespaceShaderCopyDynamicFetchDisabled::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_141508140 = BSImagespaceShaderCopyDynamicFetchDisabled::__vecDelDtor)
// Adjustor thunk (-0x10) forwarding to sub_141508140
#include "types/BSImagespaceShaderCopyDynamicFetchDisabled.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyDynamicFetchDisabled* sub_141507258(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderCopyDynamicFetchDisabled*)SKD_DERIVED(BSImagespaceShaderCopyDynamicFetchDisabled, subobject)->DeletingDtor(deleteFlags);
}
