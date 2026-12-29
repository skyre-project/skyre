// name: BSImagespaceShaderBlur9::~BSImagespaceShaderBlur9`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur9's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507ec0 = BSImagespaceShaderBlur9::~BSImagespaceShaderBlur9)
// sub_141507174: adjustor thunk (-0x90) to sub_141507ec0
#include "types/BSImagespaceShaderBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur9* sub_141507174(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur9*)SKD_DERIVED(BSImagespaceShaderBlur9, subobject)->DeletingDtor(deleteFlags);
}
