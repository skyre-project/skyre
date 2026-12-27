// BSImagespaceShaderISUnderwaterMask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISUnderwaterMask.h
#include "types/BSImagespaceShaderISUnderwaterMask.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415091d0  name: BSImagespaceShaderISUnderwaterMask::~BSImagespaceShaderISUnderwaterMask  // src: GUESS (confidence: high) (scalar deleting destructor: runs base cleanup, then frees self with size 0x1a8 when bit 0 is set)
BSImagespaceShaderISUnderwaterMask* BSImagespaceShaderISUnderwaterMask::DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */) {
    SKD_FN(1415091d0);
    this->Destruct_1415647f0();
    // bit 0 selects the second cleanup call, which takes size 0x1a8
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
