// name: BSImagespaceShaderNonHDRBlur9::~BSImagespaceShaderNonHDRBlur9`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderNonHDRBlur9's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509590 = BSImagespaceShaderNonHDRBlur9::~BSImagespaceShaderNonHDRBlur9)
// Adjustor thunk (-0x10) forwarding to sub_141509590.
#include "types/BSImagespaceShaderNonHDRBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur9* sub_1415079f0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur9*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur9, subobject)->DeletingDtor(deleteFlags);
}
