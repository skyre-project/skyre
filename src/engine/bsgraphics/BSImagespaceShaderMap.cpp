// BSImagespaceShaderMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderMap.h
#include "types/BSImagespaceShaderMap.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509350  name: BSImagespaceShaderMap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderMap::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509350: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderMap* BSImagespaceShaderMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509350);
    this->Destruct_1415647f0();
    // bit 0 of flags selects the extra call with offset 0x1a8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
