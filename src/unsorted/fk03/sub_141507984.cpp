// name: BSImagespaceShaderNonHDRBlur13::~BSImagespaceShaderNonHDRBlur13`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur13's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509450 = BSImagespaceShaderNonHDRBlur13::~BSImagespaceShaderNonHDRBlur13)
// sub_141507984: adjustor thunk (-0x90) to sub_141509450
#include "types/BSImagespaceShaderNonHDRBlur13.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur13* sub_141507984(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur13*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur13, subobject)->DeletingDtor(deleteFlags);
}
