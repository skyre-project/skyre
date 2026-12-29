// name: [thunk]:BSImagespaceShaderWaterDisplacementRainRipple::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_141509910; RTTI: vtable slot 0 of the BSImagespaceShaderWaterDisplacementRainRipple base at +10)
// sub_141507b40: adjuster thunk (-0x10) to sub_141509910
#include "types/BSImagespaceShaderWaterDisplacementRainRipple.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementRainRipple* sub_141507b40(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementRainRipple*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementRainRipple, subobject)->DeletingDtor(deleteFlags);
}
