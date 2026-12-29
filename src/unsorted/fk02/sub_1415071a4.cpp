// name: BSImagespaceShaderBrightPassBlur13::~BSImagespaceShaderBrightPassBlur13`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur13's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507f40 = BSImagespaceShaderBrightPassBlur13::~BSImagespaceShaderBrightPassBlur13)
// sub_1415071a4: adjustor thunk (-0x90) to sub_141507f40
#include "types/BSImagespaceShaderBrightPassBlur13.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur13* sub_1415071a4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur13*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur13, subobject)->DeletingDtor(deleteFlags);
}
