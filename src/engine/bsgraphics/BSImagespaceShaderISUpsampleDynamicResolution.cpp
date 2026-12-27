// BSImagespaceShaderISUpsampleDynamicResolution: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISUpsampleDynamicResolution.h
#include "types/BSImagespaceShaderISUpsampleDynamicResolution.h"
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509210  name: BSImagespaceShaderISUpsampleDynamicResolution::~BSImagespaceShaderISUpsampleDynamicResolution  // src: GUESS (confidence: medium) (runs base dtor sub_1415647f0, optional 0x1a8-byte free)
// sub_141509210: run base init on this; if flag bit0 set, call deleting helper with size 0x1a8; return this.
BSImagespaceShaderISUpsampleDynamicResolution* BSImagespaceShaderISUpsampleDynamicResolution::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509210);
    this->Destruct_1415647f0();
    // bit0 selects the deleting path, which frees the 0x1a8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
