// name: BSImagespaceShaderBrightPassBlur15::~BSImagespaceShaderBrightPassBlur15`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBrightPassBlur15's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507f80 = BSImagespaceShaderBrightPassBlur15::~BSImagespaceShaderBrightPassBlur15)
// Adjuster thunk (-0x90) to sub_141507f80
#include "types/BSImagespaceShaderBrightPassBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur15* sub_1415071bc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur15*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur15, subobject)->DeletingDtor(deleteFlags);
}
