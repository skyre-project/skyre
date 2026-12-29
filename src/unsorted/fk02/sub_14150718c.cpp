// name: BSImagespaceShaderBrightPassBlur11::~BSImagespaceShaderBrightPassBlur11`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur11's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507f00 = BSImagespaceShaderBrightPassBlur11::~BSImagespaceShaderBrightPassBlur11)
// sub_14150718c: adjustor thunk (-0x90) to sub_141507f00
#include "types/BSImagespaceShaderBrightPassBlur11.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur11* sub_14150718c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur11*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur11, subobject)->DeletingDtor(deleteFlags);
}
