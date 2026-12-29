// name: BSImagespaceShaderISBlur::~BSImagespaceShaderISBlur`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISBlur's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508710 = BSImagespaceShaderISBlur::~BSImagespaceShaderISBlur)
// sub_14150748c: adjustor thunk (-0x90) to sub_141508710
#include "types/BSImagespaceShaderISBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISBlur* sub_14150748c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISBlur*)SKD_DERIVED(BSImagespaceShaderISBlur, subobject)->DeletingDtor(deleteFlags);
}
