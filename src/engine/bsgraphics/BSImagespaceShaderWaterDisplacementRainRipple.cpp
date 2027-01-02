// BSImagespaceShaderWaterDisplacementRainRipple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderWaterDisplacementRainRipple.h
#include "types/BSImagespaceShaderWaterDisplacementRainRipple.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509910  name: BSImagespaceShaderWaterDisplacementRainRipple::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderWaterDisplacementRainRipple::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509910: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderWaterDisplacementRainRipple* BSImagespaceShaderWaterDisplacementRainRipple::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141509910);
    this->Destruct_1415647f0();
    // bit0 = free the storage after teardown (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
