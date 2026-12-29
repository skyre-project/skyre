// name: BSImagespaceShaderVolumetricLighting::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141509810 = BSImagespaceShaderVolumetricLighting::__vecDelDtor)
// Adjustor thunk to sub_141509810 (this -= 0x10)
#include "types/BSImagespaceShaderVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderVolumetricLighting* sub_141507ae0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
