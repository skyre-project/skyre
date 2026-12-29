// name: BSImagespaceShaderNonHDRBlur11::~BSImagespaceShaderNonHDRBlur11`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur11's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509410 = BSImagespaceShaderNonHDRBlur11::~BSImagespaceShaderNonHDRBlur11)
// Adjustor thunk (-0x10) forwarding to sub_141509410.
#include "types/BSImagespaceShaderNonHDRBlur11.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur11* sub_141507960(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur11*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur11, subobject)->DeletingDtor(deleteFlags);
}
