// name: BSImagespaceShaderHDRDownSample16::~BSImagespaceShaderHDRDownSample16`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderHDRDownSample16's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508410 = BSImagespaceShaderHDRDownSample16::~BSImagespaceShaderHDRDownSample16)
// sub_14150736c: adjustor thunk (-0x90) to sub_141508410
#include "types/BSImagespaceShaderHDRDownSample16.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRDownSample16* sub_14150736c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderHDRDownSample16*)SKD_DERIVED(BSImagespaceShaderHDRDownSample16, subobject)->DeletingDtor(deleteFlags);
}
