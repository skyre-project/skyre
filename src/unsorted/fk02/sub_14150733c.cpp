// name: BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderFXAA's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508380 = BSImagespaceShaderFXAA::~BSImagespaceShaderFXAA)
// Adjustor thunk (-0x90) to sub_141508380
#include "types/BSImagespaceShaderFXAA.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderFXAA* sub_14150733c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderFXAA*)SKD_DERIVED(BSImagespaceShaderFXAA, a1)->DeletingDtor(a2);
}
