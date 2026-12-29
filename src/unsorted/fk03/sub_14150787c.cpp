// name: BSImagespaceShaderISTemporalAA_Water::~BSImagespaceShaderISTemporalAA_Water`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISTemporalAA_Water's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509190 = BSImagespaceShaderISTemporalAA_Water::~BSImagespaceShaderISTemporalAA_Water)
// sub_14150787c: adjustor thunk (-0x90) to sub_141509190
#include "types/BSImagespaceShaderISTemporalAA_Water.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISTemporalAA_Water* sub_14150787c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISTemporalAA_Water*)SKD_DERIVED(BSImagespaceShaderISTemporalAA_Water, subobject)->DeletingDtor(deleteFlags);
}
