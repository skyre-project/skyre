// BSImagespaceShaderISPerlinNoiseCS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISPerlinNoiseCS.h
#include "types/BSImagespaceShaderISPerlinNoiseCS.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141508cd0  name: BSImagespaceShaderISPerlinNoiseCS::~BSImagespaceShaderISPerlinNoiseCS  // src: GUESS (confidence: high) (scalar deleting dtor; calls base dtor sub_1415647f0, then sized free when flags&1)
// sub_141508cd0: scalar deleting destructor thunk (dtor, then sized free if flag&1), returns this
BSImagespaceShaderISPerlinNoiseCS* BSImagespaceShaderISPerlinNoiseCS::DeletingDtor(unsigned int flags /* src: GUESS (high) (tested with & 1 to decide the free) */) {
    SKD_FN(141508cd0);
    this->Destruct_1415647f0();
    // bit 0 of flags requests the sized operator delete
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
