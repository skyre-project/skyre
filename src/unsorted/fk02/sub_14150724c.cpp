// name: BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopyCustomViewport's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508100 = BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport)
// Virtual adjustor thunk (-0x90) to sub_141508100
#include "types/BSImagespaceShaderCopyCustomViewport.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyCustomViewport* sub_14150724c(ImageSpaceEffect* subobject /* src: GUESS (high) */, unsigned char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderCopyCustomViewport*)SKD_DERIVED(BSImagespaceShaderCopyCustomViewport, subobject)->DeletingDtor(deleteFlags);
}
