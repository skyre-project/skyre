// name: BSImagespaceShaderISSAOCompositeFog::~BSImagespaceShaderISSAOCompositeFog`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCompositeFog's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508e90 = BSImagespaceShaderISSAOCompositeFog::~BSImagespaceShaderISSAOCompositeFog)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk subtracting 0x90 from `this` and forwarding to sub_141508e90.
#include "types/BSImagespaceShaderISSAOCompositeFog.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeFog* sub_14150775c(ImageSpaceEffect* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderISSAOCompositeFog*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeFog, object)->DeletingDtor(flags);
}
