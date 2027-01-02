// BSImagespaceShaderCopyScaleBias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderCopyScaleBias.h
#include "types/BSImagespaceShaderCopyScaleBias.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508180  name: BSImagespaceShaderCopyScaleBias::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderCopyScaleBias::`scalar deleting destructor', vtinherit sim 0.74)
// Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderCopyScaleBias* BSImagespaceShaderCopyScaleBias::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508180);
    this->Destruct_1415647f0();
    // bit 0 of flags selects the optional call with size 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
