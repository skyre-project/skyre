// name: BSImagespaceShaderISUpsampleDynamicResolution::~BSImagespaceShaderISUpsampleDynamicResolution`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISUpsampleDynamicResolution's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509210 = BSImagespaceShaderISUpsampleDynamicResolution::~BSImagespaceShaderISUpsampleDynamicResolution)
// Adjustor thunk (-0x90) to sub_141509210
#include "types/BSImagespaceShaderISUpsampleDynamicResolution.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISUpsampleDynamicResolution* sub_1415078ac(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISUpsampleDynamicResolution*)SKD_DERIVED(BSImagespaceShaderISUpsampleDynamicResolution, subobject)->DeletingDtor(deleteFlags);
}
