// name: BSImagespaceShaderReflectionBlurHCS::~BSImagespaceShaderReflectionBlurHCS`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderReflectionBlurHCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509690 = BSImagespaceShaderReflectionBlurHCS::~BSImagespaceShaderReflectionBlurHCS)
// sub_141507a5c: adjustor thunk (-0x90) to sub_141509690
#include "types/BSImagespaceShaderReflectionBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderReflectionBlurHCS* sub_141507a5c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderReflectionBlurHCS*)SKD_DERIVED(BSImagespaceShaderReflectionBlurHCS, a1)->DeletingDtor(a2);
}
