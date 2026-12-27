// BSImagespaceShaderISBasicCopy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISBasicCopy.h
#include "types/BSImagespaceShaderISBasicCopy.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415086d0  name: BSImagespaceShaderISBasicCopy::~BSImagespaceShaderISBasicCopy  // src: GUESS (confidence: high) (calls base destructor sub_1415647f0 on self, then frees 0x1a8-byte object when flags&1 scalar deleti)
// sub_1415086d0: calls sub_1415647f0(o); if (flags & 1) releases o via sub_1415a743c(o, 0x1a8); returns o.
BSImagespaceShaderISBasicCopy* BSImagespaceShaderISBasicCopy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415086d0);
    this->Destruct_1415647f0();
    // bit 0 requests release of the object after the first call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;
}
