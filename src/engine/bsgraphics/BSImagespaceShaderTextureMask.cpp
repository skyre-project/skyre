// BSImagespaceShaderTextureMask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderTextureMask.h
#include "types/BSImagespaceShaderTextureMask.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415097d0  name: BSImagespaceShaderTextureMask::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderTextureMask::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415097d0: calls sub_1415647f0(obj); if (flags & 1) sub_1415a743c(obj, 0x1a8); returns obj.
BSImagespaceShaderTextureMask* BSImagespaceShaderTextureMask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415097d0);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
