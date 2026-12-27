// BSImagespaceShaderCopyDynamicFetchDisabled: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderCopyDynamicFetchDisabled.h
#include "types/BSImagespaceShaderCopyDynamicFetchDisabled.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508140  name: BSImagespaceShaderCopyDynamicFetchDisabled::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of NiRefObject; 480 of 480 other sourced functions in this slot have the name)
// sub_141508140: calls sub_1415647f0(this); if (flags & 1) sub_1415a743c(this, 0x1a8); returns this.
BSImagespaceShaderCopyDynamicFetchDisabled* BSImagespaceShaderCopyDynamicFetchDisabled::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508140);
    this->Destruct_1415647f0();
    if (flags & 1)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
