// name: BSImagespaceShaderBrightPassBlur11::~BSImagespaceShaderBrightPassBlur11`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur11's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507f00 = BSImagespaceShaderBrightPassBlur11::~BSImagespaceShaderBrightPassBlur11)
// sub_141507180: adjustor thunk (-0x10) forwarding to sub_141507f00
#include "types/BSImagespaceShaderBrightPassBlur11.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur11* sub_141507180(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur11*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur11, subobject)->DeletingDtor(deleteFlags);
}
