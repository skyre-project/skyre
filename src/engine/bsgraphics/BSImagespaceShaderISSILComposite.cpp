// BSImagespaceShaderISSILComposite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSILComposite.h
#include "types/BSImagespaceShaderISSILComposite.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509010  name: BSImagespaceShaderISSILComposite::~BSImagespaceShaderISSILComposite  // src: GUESS (confidence: high) (calls base teardown, then sized free of 0x1A8 bytes when flag bit 0 set, the scalar deleting-destruc)
// sub_141509010: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderISSILComposite* BSImagespaceShaderISSILComposite::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509010);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
