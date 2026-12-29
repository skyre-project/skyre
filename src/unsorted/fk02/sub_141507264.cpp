// name: BSImagespaceShaderCopyDynamicFetchDisabled::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x90 then jmp sub_141508140 = BSImagespaceShaderCopyDynamicFetchDisabled::__vecDelDtor)
// sub_141507264: this-adjustor thunk (-0x90) to sub_141508140
#include "types/BSImagespaceShaderCopyDynamicFetchDisabled.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyDynamicFetchDisabled* sub_141507264(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderCopyDynamicFetchDisabled*)SKD_DERIVED(BSImagespaceShaderCopyDynamicFetchDisabled, subobject)->DeletingDtor(deleteFlags);
}
