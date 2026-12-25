// name: BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x10 then jmp sub_1415087d0 = BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor)
// Adjustor thunk to sub_1415087d0 (this - 0x10)
#include "types/BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeVolumetricLighting* sub_1415074c8(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISCompositeVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISCompositeVolumetricLighting, a1)->DeletingDtor(a2);
}
