// name: BSImagespaceShaderReflectionBlurHCS::~BSImagespaceShaderReflectionBlurHCS`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderReflectionBlurHCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509690 = BSImagespaceShaderReflectionBlurHCS::~BSImagespaceShaderReflectionBlurHCS)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141507a50: adjustor thunk (-0x10) to sub_141509690
#include "types/BSImagespaceShaderReflectionBlurHCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderReflectionBlurHCS* sub_141507a50(NiBoneMatrixSetterI* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderReflectionBlurHCS*)SKD_DERIVED(BSImagespaceShaderReflectionBlurHCS, object)->DeletingDtor(flags);
}
