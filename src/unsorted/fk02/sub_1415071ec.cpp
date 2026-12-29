// name: BSImagespaceShaderBrightPassBlur5::~BSImagespaceShaderBrightPassBlur5`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBrightPassBlur5's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508000 = BSImagespaceShaderBrightPassBlur5::~BSImagespaceShaderBrightPassBlur5)
// sub_1415071ec: adjustor thunk (-0x90) forwarding to sub_141508000
#include "types/BSImagespaceShaderBrightPassBlur5.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBrightPassBlur5* sub_1415071ec(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBrightPassBlur5*)SKD_DERIVED(BSImagespaceShaderBrightPassBlur5, subobject)->DeletingDtor(deleteFlags);
}
