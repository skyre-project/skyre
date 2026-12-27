// BSImagespaceShaderISDebugSnow: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISDebugSnow.h
#include "types/BSImagespaceShaderISDebugSnow.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508850  name: BSImagespaceShaderISDebugSnow::~BSImagespaceShaderISDebugSnow  // src: GUESS (confidence: high) (calls base dtor then conditionally sized-frees 0x1a8 bytes when flags&1, the scalar deleting destruc)
// sub_141508850: call base dtor-like sub_1415647f0; if (flag&1) sized-free (0x1a8); return this.
BSImagespaceShaderISDebugSnow* BSImagespaceShaderISDebugSnow::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508850);
    this->Destruct_1415647f0();
    // bit 0 requests a sized delete of the 0x1a8-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x1a8);
    return this;
}
