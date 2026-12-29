// name: BSImagespaceShaderBlur15::~BSImagespaceShaderBlur15`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur15's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507dc0 = BSImagespaceShaderBlur15::~BSImagespaceShaderBlur15)
// sub_141507108: this-adjustor thunk (-0x10) forwarding to sub_141507dc0
#include "types/BSImagespaceShaderBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur15* sub_141507108(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur15*)SKD_DERIVED(BSImagespaceShaderBlur15, subobject)->DeletingDtor(deleteFlags);
}
