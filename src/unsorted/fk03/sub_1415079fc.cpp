// name: BSImagespaceShaderNonHDRBlur9::~BSImagespaceShaderNonHDRBlur9`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderNonHDRBlur9's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509590 = BSImagespaceShaderNonHDRBlur9::~BSImagespaceShaderNonHDRBlur9)
// sub_1415079fc: this-adjustor thunk (-0x90) to sub_141509590
#include "types/BSImagespaceShaderNonHDRBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur9* sub_1415079fc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur9*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur9, subobject)->DeletingDtor(deleteFlags);
}
