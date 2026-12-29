// name: BSImagespaceShaderISExp::~BSImagespaceShaderISExp`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISExp's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508a50 = BSImagespaceShaderISExp::~BSImagespaceShaderISExp)
// sub_1415075c4: adjustor thunk (-0x90) to sub_141508a50
#include "types/BSImagespaceShaderISExp.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISExp* sub_1415075c4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISExp*)SKD_DERIVED(BSImagespaceShaderISExp, subobject)->DeletingDtor(deleteFlags);
}
