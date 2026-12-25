// name: BSImagespaceShaderNonHDRBlur5::~BSImagespaceShaderNonHDRBlur5`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur5's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509510 = BSImagespaceShaderNonHDRBlur5::~BSImagespaceShaderNonHDRBlur5)
// sub_1415079cc: adjustor thunk (-0x90) to sub_141509510
#include "types/BSImagespaceShaderNonHDRBlur5.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur5* sub_1415079cc(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderNonHDRBlur5*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur5, a1)->DeletingDtor(a2);
}
