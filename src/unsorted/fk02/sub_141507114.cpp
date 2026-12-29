// name: BSImagespaceShaderBlur15::~BSImagespaceShaderBlur15`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderBlur15's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507dc0 = BSImagespaceShaderBlur15::~BSImagespaceShaderBlur15)
// Adjustor thunk (-0x90) to sub_141507dc0
#include "types/BSImagespaceShaderBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur15* sub_141507114(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur15*)SKD_DERIVED(BSImagespaceShaderBlur15, subobject)->DeletingDtor(deleteFlags);
}
