// name: BSImagespaceShaderBrightPassBlur7::~BSImagespaceShaderBrightPassBlur7`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur7's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508040 = BSImagespaceShaderBrightPassBlur7::~BSImagespaceShaderBrightPassBlur7)
// Adjustor thunk (-0x90) to sub_141508040
#include "types/BSImagespaceShaderBrightPassBlur7.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur7* sub_141507204(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur7*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur7, subobject)->DeletingDtor(deleteFlags);
}
