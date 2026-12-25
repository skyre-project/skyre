// name: BSImagespaceShaderHDRDownSample16Lum::~BSImagespaceShaderHDRDownSample16Lum`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderHDRDownSample16Lum's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508490 = BSImagespaceShaderHDRDownSample16Lum::~BSImagespaceShaderHDRDownSample16Lum)
// sub_14150739c: this-adjusting thunk (-0x90) forwarding to sub_141508490
#include "types/BSImagespaceShaderHDRDownSample16Lum.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRDownSample16Lum* sub_14150739c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderHDRDownSample16Lum*)SKD_DERIVED(BSImagespaceShaderHDRDownSample16Lum, a1)->DeletingDtor(a2);
}
