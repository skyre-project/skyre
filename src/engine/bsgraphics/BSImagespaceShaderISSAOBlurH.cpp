// BSImagespaceShaderISSAOBlurH: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOBlurH.h
#include "types/BSImagespaceShaderISSAOBlurH.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508d10  name: BSImagespaceShaderISSAOBlurH::~BSImagespaceShaderISSAOBlurH  // src: GUESS (confidence: high) (calls base cleanup, frees self with size 0x1a8 when flag bit0 set, returns this scalar deleting dtor)
// sub_141508d10: Destroys the object; the caller's flag says whether its memory is freed too.
BSImagespaceShaderISSAOBlurH* BSImagespaceShaderISSAOBlurH::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141508d10);
    this->Destruct_1415647f0();
    // bit0 requests freeing the object (size 0x1a8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
