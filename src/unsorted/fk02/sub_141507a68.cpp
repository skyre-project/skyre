// name: BSImagespaceShaderReflectionBlurVCS::~BSImagespaceShaderReflectionBlurVCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderReflectionBlurVCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415096d0 = BSImagespaceShaderReflectionBlurVCS::~BSImagespaceShaderReflectionBlurVCS)
// sub_141507a68: adjustor thunk (-0x10) forwarding to sub_1415096d0
#include "types/BSImagespaceShaderReflectionBlurVCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderReflectionBlurVCS* sub_141507a68(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderReflectionBlurVCS*)SKD_DERIVED(BSImagespaceShaderReflectionBlurVCS, subobject)->DeletingDtor(deleteFlags);
}
