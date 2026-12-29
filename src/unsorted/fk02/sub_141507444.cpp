// name: BSImagespaceShaderHDRTonemapBlendCinematicFade::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: high) (adjustor thunk: this-0x90 then jmp sub_141508650 = BSImagespaceShaderHDRTonemapBlendCinematicFade::__vecDelDtor)
// sub_141507444: adjustor thunk (-0x90) to sub_141508650
#include "types/BSImagespaceShaderHDRTonemapBlendCinematicFade.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRTonemapBlendCinematicFade* sub_141507444(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderHDRTonemapBlendCinematicFade*)SKD_DERIVED(BSImagespaceShaderHDRTonemapBlendCinematicFade, subobject)->DeletingDtor(deleteFlags);
}
