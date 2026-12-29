// name: BSImagespaceShaderDepthOfFieldFogged::~BSImagespaceShaderDepthOfFieldFogged`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDepthOfFieldFogged's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508200 = BSImagespaceShaderDepthOfFieldFogged::~BSImagespaceShaderDepthOfFieldFogged)
// Adjustor thunk subtracting 0x90 from subobject and tail-calling sub_141508200.
#include "types/BSImagespaceShaderDepthOfFieldFogged.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDepthOfFieldFogged* sub_1415072ac(ImageSpaceEffect* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDepthOfFieldFogged*)SKD_DERIVED(BSImagespaceShaderDepthOfFieldFogged, subobject)->DeletingDtor(deleteFlags);
}
