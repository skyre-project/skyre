// name: BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_1415087d0 = BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor)
// Adjustor thunk to sub_1415087d0 (this - 0x10)
#include "types/BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeVolumetricLighting* sub_1415074c8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCompositeVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISCompositeVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
