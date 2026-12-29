// name: BSImagespaceShaderNonHDRBlur7::~BSImagespaceShaderNonHDRBlur7`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur7's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509550 = BSImagespaceShaderNonHDRBlur7::~BSImagespaceShaderNonHDRBlur7)
// sub_1415079d8: adjuster thunk (-0x10) to sub_141509550
#include "types/BSImagespaceShaderNonHDRBlur7.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur7* sub_1415079d8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur7*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur7, subobject)->DeletingDtor(deleteFlags);
}
