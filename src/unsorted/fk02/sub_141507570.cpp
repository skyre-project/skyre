// name: BSImagespaceShaderISDownsampleCS::~BSImagespaceShaderISDownsampleCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISDownsampleCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508990 = BSImagespaceShaderISDownsampleCS::~BSImagespaceShaderISDownsampleCS)
// sub_141507570: adjustor thunk (-0x10) to sub_141508990
#include "types/BSImagespaceShaderISDownsampleCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDownsampleCS* sub_141507570(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISDownsampleCS*)SKD_DERIVED(BSImagespaceShaderISDownsampleCS, a1)->DeletingDtor(a2);
}
