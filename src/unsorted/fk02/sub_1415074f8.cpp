// name: BSImagespaceShaderISDebugSnow::~BSImagespaceShaderISDebugSnow`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISDebugSnow's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508850 = BSImagespaceShaderISDebugSnow::~BSImagespaceShaderISDebugSnow)
// sub_1415074f8: adjuster thunk (-0x10) to sub_141508850
#include "types/BSImagespaceShaderISDebugSnow.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDebugSnow* sub_1415074f8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDebugSnow*)SKD_DERIVED(BSImagespaceShaderISDebugSnow, subobject)->DeletingDtor(deleteFlags);
}
