// name: BSImagespaceShaderNoiseNormalmap::~BSImagespaceShaderNoiseNormalmap`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderNoiseNormalmap's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509390 = BSImagespaceShaderNoiseNormalmap::~BSImagespaceShaderNoiseNormalmap)
// sub_14150793c: this-adjustor thunk (-0x90) to sub_141509390
#include "types/BSImagespaceShaderNoiseNormalmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNoiseNormalmap* sub_14150793c(ImageSpaceEffect* p, char flag) {
    return (BSImagespaceShaderNoiseNormalmap*)SKD_DERIVED(BSImagespaceShaderNoiseNormalmap, p)->DeletingDtor(flag);
}
