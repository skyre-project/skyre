// name: BSImagespaceShaderDistantBlurMaskedFogged::~BSImagespaceShaderDistantBlurMaskedFogged`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderDistantBlurMaskedFogged's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508300 = BSImagespaceShaderDistantBlurMaskedFogged::~BSImagespaceShaderDistantBlurMaskedFogged)
// sub_141507300: adjustor thunk (-0x10) to scalar deleting destructor sub_141508300
#include "types/BSImagespaceShaderDistantBlurMaskedFogged.h"
#include "types/NiBoneMatrixSetterI.h"
struct BSImagespaceShaderDistantBlurMaskedFogged;

extern "C" BSImagespaceShaderDistantBlurMaskedFogged* BSImagespaceShaderDistantBlurMaskedFogged_dtor(BSImagespaceShaderDistantBlurMaskedFogged* self, char flag);  // 141508300

extern "C" BSImagespaceShaderDistantBlurMaskedFogged* sub_141507300(NiBoneMatrixSetterI* self, char flag) {
    return BSImagespaceShaderDistantBlurMaskedFogged_dtor((BSImagespaceShaderDistantBlurMaskedFogged*)((char*)self - 0x10), flag);
}
