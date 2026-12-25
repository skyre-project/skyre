// name: BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x90 then jmp sub_1415087d0 = BSImagespaceShaderISCompositeVolumetricLighting::__vecDelDtor)
// Adjuster thunk (-0x90) to scalar deleting destructor sub_1415087d0.
#include "types/BSImagespaceShaderISCompositeVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeVolumetricLighting* sub_1415074d4(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISCompositeVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISCompositeVolumetricLighting, a1)->DeletingDtor(a2);
}
