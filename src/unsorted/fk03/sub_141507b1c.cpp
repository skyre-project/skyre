// name: [thunk]:BSImagespaceShaderWaterDisplacementClearSimulation::`scalar deleting destructor'`adjustor{144}'  // src: EXE (adjustor thunk: takes 144 off this and jumps to sub_141509890; RTTI: vtable slot 0 of the BSImagespaceShaderWaterDisplacementClearSimulation base at +90)
// sub_141507b1c: adjustor thunk (-0x90) to sub_141509890
#include "types/BSImagespaceShaderWaterDisplacementClearSimulation.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementClearSimulation* sub_141507b1c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementClearSimulation*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementClearSimulation, subobject)->DeletingDtor(deleteFlags);
}
