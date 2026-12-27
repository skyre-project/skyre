// BSImagespaceShaderCopy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderCopy.h
#include "types/BSImagespaceShaderCopy.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415080c0  name: BSImagespaceShaderCopy::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderCopy::`scalar deleting destructor', vtinherit sim 0.74)
// sub_1415080c0: calls sub_1415647f0(this); if (flag & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderCopy* BSImagespaceShaderCopy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415080c0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
