// name: BSImagespaceShaderBlur9::~BSImagespaceShaderBlur9`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur9's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507ec0 = BSImagespaceShaderBlur9::~BSImagespaceShaderBlur9)
// sub_141507168: adjuster thunk (-0x10) to sub_141507ec0
#include "types/BSImagespaceShaderBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur9* sub_141507168(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur9*)SKD_DERIVED(BSImagespaceShaderBlur9, subobject)->DeletingDtor(deleteFlags);
}
