// name: BSImagespaceShaderCopyScaleBias::~BSImagespaceShaderCopyScaleBias`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopyScaleBias's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508180 = BSImagespaceShaderCopyScaleBias::~BSImagespaceShaderCopyScaleBias)
// sub_14150727c: adjustor thunk (-0x90) forwarding to sub_141508180
#include "types/BSImagespaceShaderCopyScaleBias.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyScaleBias* sub_14150727c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderCopyScaleBias*)SKD_DERIVED(BSImagespaceShaderCopyScaleBias, subobject)->DeletingDtor(deleteFlags);
}
