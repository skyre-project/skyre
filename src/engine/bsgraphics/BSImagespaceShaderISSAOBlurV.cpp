// BSImagespaceShaderISSAOBlurV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISSAOBlurV.h
#include "types/BSImagespaceShaderISSAOBlurV.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_141508d90  name: BSImagespaceShaderISSAOBlurV::~BSImagespaceShaderISSAOBlurV  // src: GUESS (confidence: high) (calls base dtor, frees 0x1a8 bytes when flags&1, returns this; scalar deleting dtor pattern)
// sub_141508d90: scalar deleting destructor wrapper; base dtor, then optional sized free (0x1a8) when flags&1; returns this.
BSImagespaceShaderISSAOBlurV* BSImagespaceShaderISSAOBlurV::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141508d90);
    typedef void (*SizedFree)(char*, unsigned int);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        reinterpret_cast<SizedFree>(operator_delete_sized)((char*)this, 0x1a8u);
    return this;
}
