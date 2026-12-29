// name: BSImagespaceShaderBlur11::~BSImagespaceShaderBlur11`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur11's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141507d40 = BSImagespaceShaderBlur11::~BSImagespaceShaderBlur11)
// sub_1415070d8: adjustor thunk (-0x10) to sub_141507d40
#include "types/BSImagespaceShaderBlur11.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur11* sub_1415070d8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur11*)SKD_DERIVED(BSImagespaceShaderBlur11, subobject)->DeletingDtor(deleteFlags);
}
