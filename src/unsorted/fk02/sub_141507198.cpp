// name: BSImagespaceShaderBrightPassBlur13::~BSImagespaceShaderBrightPassBlur13`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur13's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507f40 = BSImagespaceShaderBrightPassBlur13::~BSImagespaceShaderBrightPassBlur13)
// sub_141507198: adjustor thunk (-0x10) to scalar deleting destructor sub_141507f40
#include "types/BSImagespaceShaderBrightPassBlur13.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur13* sub_141507198(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur13*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur13, subobject)->DeletingDtor(deleteFlags);
}
