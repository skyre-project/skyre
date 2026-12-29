// name: [thunk]:BSImagespaceShaderWaterDisplacementRainRipple::`scalar deleting destructor'`adjustor{144}'  // src: EXE (adjustor thunk: takes 144 off this and jumps to sub_141509910; RTTI: vtable slot 0 of the BSImagespaceShaderWaterDisplacementRainRipple base at +90)
// sub_141507b4c: this-adjustor thunk (-0x90) to sub_141509910
#include "types/BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementRainRipple* sub_141507b4c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementRainRipple*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementRainRipple, subobject)->DeletingDtor(deleteFlags);
}
