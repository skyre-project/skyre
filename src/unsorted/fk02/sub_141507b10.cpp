// name: [thunk]:BSImagespaceShaderWaterDisplacementClearSimulation::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_141509890; RTTI: vtable slot 0 of the BSImagespaceShaderWaterDisplacementClearSimulation base at +10)
// sub_141507b10: adjustor thunk (-0x10) forwarding to sub_141509890
#include "types/BSImagespaceShaderWaterDisplacementClearSimulation.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementClearSimulation* sub_141507b10(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementClearSimulation*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementClearSimulation, subobject)->DeletingDtor(deleteFlags);
}
