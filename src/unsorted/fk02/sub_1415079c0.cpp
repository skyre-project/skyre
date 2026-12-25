// name: BSImagespaceShaderNonHDRBlur5::~BSImagespaceShaderNonHDRBlur5`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur5's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509510 = BSImagespaceShaderNonHDRBlur5::~BSImagespaceShaderNonHDRBlur5)
// sub_1415079c0: adjusting thunk (-0x10) to sub_141509510
#include "types/BSImagespaceShaderNonHDRBlur5.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur5* sub_1415079c0(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderNonHDRBlur5*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur5, a1)->DeletingDtor(a2);
}
