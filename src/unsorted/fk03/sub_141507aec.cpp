// name: BSImagespaceShaderVolumetricLighting::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141509810 = BSImagespaceShaderVolumetricLighting::__vecDelDtor)
// sub_141507aec: adjustor thunk (this -= 0x90) jumping to sub_141509810
#include "types/BSImagespaceShaderVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderVolumetricLighting* sub_141507aec(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
