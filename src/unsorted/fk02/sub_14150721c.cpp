// name: BSImagespaceShaderBrightPassBlur9::~BSImagespaceShaderBrightPassBlur9`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur9's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508080 = BSImagespaceShaderBrightPassBlur9::~BSImagespaceShaderBrightPassBlur9)
// sub_14150721c: adjustor thunk (-0x90) to sub_141508080
#include "types/BSImagespaceShaderBrightPassBlur9.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur9* sub_14150721c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur9*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur9, subobject)->DeletingDtor(deleteFlags);
}
