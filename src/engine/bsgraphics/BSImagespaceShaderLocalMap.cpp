// BSImagespaceShaderLocalMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderLocalMap.h
#include "types/BSImagespaceShaderLocalMap.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509310  name: BSImagespaceShaderLocalMap::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderLocalMap::`scalar deleting destructor', vtinherit sim 0.74)
// sub_141509310: call sub_1415647f0(this); if (a2 & 1) sized-delete(this, 0x1a8); return this.
BSImagespaceShaderLocalMap* BSImagespaceShaderLocalMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509310);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
