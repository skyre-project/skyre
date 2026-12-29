// name: BSImagespaceShaderNonHDRBlur15::~BSImagespaceShaderNonHDRBlur15`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur15's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509490 = BSImagespaceShaderNonHDRBlur15::~BSImagespaceShaderNonHDRBlur15)
// Adjustor thunk (-0x10) forwarding to sub_141509490.
#include "types/BSImagespaceShaderNonHDRBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur15* sub_141507990(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur15*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur15, subobject)->DeletingDtor(deleteFlags);
}
