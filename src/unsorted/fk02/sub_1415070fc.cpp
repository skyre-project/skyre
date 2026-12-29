// name: BSImagespaceShaderBlur13::~BSImagespaceShaderBlur13`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur13's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507d80 = BSImagespaceShaderBlur13::~BSImagespaceShaderBlur13)
// sub_1415070fc: adjuster thunk (-0x90) to sub_141507d80
#include "types/BSImagespaceShaderBlur13.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur13* sub_1415070fc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur13*)SKD_DERIVED(BSImagespaceShaderBlur13, subobject)->DeletingDtor(deleteFlags);
}
