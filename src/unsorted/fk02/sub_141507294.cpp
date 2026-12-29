// name: BSImagespaceShaderDepthOfField::~BSImagespaceShaderDepthOfField`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderDepthOfField's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415081c0 = BSImagespaceShaderDepthOfField::~BSImagespaceShaderDepthOfField)
// Adjustor thunk to sub_1415081c0 (-0x90)
#include "types/BSImagespaceShaderDepthOfField.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDepthOfField* sub_141507294(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDepthOfField*)SKD_DERIVED(BSImagespaceShaderDepthOfField, subobject)->DeletingDtor(deleteFlags);
}
