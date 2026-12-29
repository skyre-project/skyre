// name: BSImagespaceShaderBrightPassBlur3::~BSImagespaceShaderBrightPassBlur3`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBrightPassBlur3's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507fc0 = BSImagespaceShaderBrightPassBlur3::~BSImagespaceShaderBrightPassBlur3)
// Adjustor thunk to sub_141507fc0 (this - 0x90).
#include "types/BSImagespaceShaderBrightPassBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur3* sub_1415071d4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur3*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur3, subobject)->DeletingDtor(deleteFlags);
}
