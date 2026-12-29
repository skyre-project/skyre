// name: BSImagespaceShaderDistantBlur::~BSImagespaceShaderDistantBlur`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDistantBlur's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508280 = BSImagespaceShaderDistantBlur::~BSImagespaceShaderDistantBlur)
// Adjuster thunk to sub_141508280 (offset -0x90)
#include "types/BSImagespaceShaderDistantBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDistantBlur* sub_1415072dc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDistantBlur*)SKD_DERIVED(BSImagespaceShaderDistantBlur, subobject)->DeletingDtor(deleteFlags);
}
