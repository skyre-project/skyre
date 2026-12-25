// name: BSImagespaceShaderISVolumetricLightingBlurHCS::~BSImagespaceShaderISVolumetricLightingBlurHCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISVolumetricLightingBlurHCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509250 = BSImagespaceShaderISVolumetricLightingBlurHCS::~BSImagespaceShaderISVolumetricLightingBlurHCS)
// Adjustor thunk (-0x10) to sub_141509250.
#include "types/BSImagespaceShaderISVolumetricLightingBlurHCS.h"
#include "types/NiBoneMatrixSetterI.h"
struct BSImagespaceShaderISVolumetricLightingBlurHCS;

extern "C" BSImagespaceShaderISVolumetricLightingBlurHCS* BSImagespaceShaderISVolumetricLightingBlurHCS_dtor(BSImagespaceShaderISVolumetricLightingBlurHCS* a1, char a2);  // 141509250

extern "C" BSImagespaceShaderISVolumetricLightingBlurHCS* sub_1415078b8(NiBoneMatrixSetterI* a1, char a2) {
    return BSImagespaceShaderISVolumetricLightingBlurHCS_dtor((BSImagespaceShaderISVolumetricLightingBlurHCS*)((char*)a1 - 0x10), a2);
}
