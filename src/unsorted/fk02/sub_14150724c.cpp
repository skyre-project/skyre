// name: BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderCopyCustomViewport's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508100 = BSImagespaceShaderCopyCustomViewport::~BSImagespaceShaderCopyCustomViewport)
// Virtual adjustor thunk (-0x90) to sub_141508100
#include "types/BSImagespaceShaderCopyCustomViewport.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderCopyCustomViewport* sub_14150724c(ImageSpaceEffect* a1, unsigned char a2) {
    return (BSImagespaceShaderCopyCustomViewport*)SKD_DERIVED(BSImagespaceShaderCopyCustomViewport, a1)->DeletingDtor(a2);
}
