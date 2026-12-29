// name: BSImagespaceShaderISSAOCompositeSAOFog::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x90 then jmp sub_141508f10 = BSImagespaceShaderISSAOCompositeSAOFog::__vecDelDtor)
// sub_14150778c: this-adjustor thunk (-0x90) forwarding to sub_141508f10
#include "types/BSImagespaceShaderISSAOCompositeSAOFog.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeSAOFog* sub_14150778c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOCompositeSAOFog*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeSAOFog, subobject)->DeletingDtor(deleteFlags);
}
