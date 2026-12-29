// name: BSImagespaceShaderBrightPassBlur3::~BSImagespaceShaderBrightPassBlur3`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBrightPassBlur3's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507fc0 = BSImagespaceShaderBrightPassBlur3::~BSImagespaceShaderBrightPassBlur3)
// sub_1415071c8: virtual adjuster thunk (-0x10) to sub_141507fc0
#include "types/BSImagespaceShaderBrightPassBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur3* sub_1415071c8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur3*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur3, subobject)->DeletingDtor(deleteFlags);
}
