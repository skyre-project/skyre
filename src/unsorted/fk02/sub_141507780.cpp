// name: BSImagespaceShaderISSAOCompositeSAOFog::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_141508f10 = BSImagespaceShaderISSAOCompositeSAOFog::__vecDelDtor)
// Adjustor thunk (-0x10) to sub_141508f10
#include "types/BSImagespaceShaderISSAOCompositeSAOFog.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeSAOFog* sub_141507780(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOCompositeSAOFog*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeSAOFog, subobject)->DeletingDtor(deleteFlags);
}
