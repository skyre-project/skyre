// name: BSImagespaceShaderBlur5::~BSImagespaceShaderBlur5`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderBlur5's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141507e40 = BSImagespaceShaderBlur5::~BSImagespaceShaderBlur5)
// sub_141507144: adjustor thunk (-0x90) to sub_141507e40
#include "types/BSImagespaceShaderBlur5.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur5* sub_141507144(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur5*)SKD_DERIVED(BSImagespaceShaderBlur5, subobject)->DeletingDtor(deleteFlags);
}
