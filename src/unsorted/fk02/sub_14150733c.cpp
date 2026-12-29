// name: BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderFXAA's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508380 = BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk (-0x90) to sub_141508380
#include "types/BSImagespaceShaderFXAA.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderFXAA* sub_14150733c(ImageSpaceEffect* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderFXAA*)SKD_DERIVED(BSImagespaceShaderFXAA, object)->DeletingDtor(flags);
}
