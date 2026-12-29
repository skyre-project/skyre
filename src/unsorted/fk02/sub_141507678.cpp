// name: BSImagespaceShaderISParallaxMaskBlurVCS::~BSImagespaceShaderISParallaxMaskBlurVCS`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISParallaxMaskBlurVCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508c50 = BSImagespaceShaderISParallaxMaskBlurVCS::~BSImagespaceShaderISParallaxMaskBlurVCS)
// sub_141507678: adjuster thunk (-0x10) tail-calling sub_141508c50
#include "types/BSImagespaceShaderISParallaxMaskBlurVCS.h"
#include "types/NiBoneMatrixSetterI.h"
#include <stdint.h>
struct BSImagespaceShaderISParallaxMaskBlurVCS;

extern "C" BSImagespaceShaderISParallaxMaskBlurVCS* BSImagespaceShaderISParallaxMaskBlurVCS_dtor(BSImagespaceShaderISParallaxMaskBlurVCS* self, char flags);  // 141508c50

extern "C" BSImagespaceShaderISParallaxMaskBlurVCS* sub_141507678(NiBoneMatrixSetterI* self, char flags) {
    return BSImagespaceShaderISParallaxMaskBlurVCS_dtor((BSImagespaceShaderISParallaxMaskBlurVCS*)((uintptr_t)self - 0x10), flags);
}
