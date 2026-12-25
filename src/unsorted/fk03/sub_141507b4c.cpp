// name: [thunk]:BSImagespaceShaderWaterDisplacementRainRipple::`scalar deleting destructor'`adjustor{144}'  // src: EXE (adjustor thunk: takes 144 off this and jumps to sub_141509910; RTTI: vtable slot 0 of the BSImagespaceShaderWaterDisplacementRainRipple base at +90)
// sub_141507b4c: this-adjustor thunk (-0x90) to sub_141509910
#include "types/BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementRainRipple* sub_141507b4c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderWaterDisplacementRainRipple*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementRainRipple, a1)->DeletingDtor(a2);
}
