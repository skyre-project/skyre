// name: BSImagespaceShaderBrightPassBlur9::~BSImagespaceShaderBrightPassBlur9`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur9's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508080 = BSImagespaceShaderBrightPassBlur9::~BSImagespaceShaderBrightPassBlur9)
// Adjustor thunk to sub_141508080 (this -= 0x10)
#include "types/BSImagespaceShaderBrightPassBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur9* sub_141507210(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur9*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur9, subobject)->DeletingDtor(deleteFlags);
}
