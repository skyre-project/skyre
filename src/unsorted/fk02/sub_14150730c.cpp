// name: BSImagespaceShaderDistantBlurMaskedFogged::~BSImagespaceShaderDistantBlurMaskedFogged`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderDistantBlurMaskedFogged's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508300 = BSImagespaceShaderDistantBlurMaskedFogged::~BSImagespaceShaderDistantBlurMaskedFogged)
// sub_14150730c: adjustor thunk (-0x90) to sub_141508300
#include "types/BSImagespaceShaderDistantBlurMaskedFogged.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDistantBlurMaskedFogged* sub_14150730c(ImageSpaceEffect* self, char flag) {
    return (BSImagespaceShaderDistantBlurMaskedFogged*)SKD_DERIVED(BSImagespaceShaderDistantBlurMaskedFogged, self)->DeletingDtor(flag);
}
