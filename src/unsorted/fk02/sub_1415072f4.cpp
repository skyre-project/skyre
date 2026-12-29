// name: BSImagespaceShaderDistantBlurFogged::~BSImagespaceShaderDistantBlurFogged`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderDistantBlurFogged's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415082c0 = BSImagespaceShaderDistantBlurFogged::~BSImagespaceShaderDistantBlurFogged)
// Adjustor thunk subtracting 0x90 from this and tail-calling sub_1415082c0.
#include "types/BSImagespaceShaderDistantBlurFogged.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDistantBlurFogged* sub_1415072f4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDistantBlurFogged*)SKD_DERIVED(BSImagespaceShaderDistantBlurFogged, subobject)->DeletingDtor(deleteFlags);
}
