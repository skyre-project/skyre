// BSImagespaceShaderWaterDisplacementClearSimulation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterDisplacementClearSimulation.h
#include "types/BSImagespaceShaderWaterDisplacementClearSimulation.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509890  name: BSImagespaceShaderWaterDisplacementClearSimulation::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterDisplacementClearSimulation::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509890: call sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); return this.
BSImagespaceShaderWaterDisplacementClearSimulation* BSImagespaceShaderWaterDisplacementClearSimulation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509890);
    this->Destruct_1415647f0();
    // bit 0 selects the extra call with size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
