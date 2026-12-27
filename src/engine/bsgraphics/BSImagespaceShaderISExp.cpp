// BSImagespaceShaderISExp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISExp.h
#include "types/BSImagespaceShaderISExp.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508a50  name: BSImagespaceShaderISExp::~BSImagespaceShaderISExp  // src: GUESS (confidence: medium) (base cleanup, then free of 0x1a8-byte object when bit 0 set)
BSImagespaceShaderISExp* BSImagespaceShaderISExp::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(141508a50);
    this->Destruct_1415647f0();
    // bit 0 of the deleting-dtor flags releases the object's storage (size 0x1A8)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
