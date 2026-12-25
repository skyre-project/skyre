// name: BSImagespaceShaderWaterDisplacementNormals::~BSImagespaceShaderWaterDisplacementNormals`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterDisplacementNormals's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415098d0 = BSImagespaceShaderWaterDisplacementNormals::~BSImagespaceShaderWaterDisplacementNormals)
// sub_141507b28: adjustor thunk (-0x10) to sub_1415098d0
#include "types/BSImagespaceShaderWaterDisplacementNormals.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementNormals* sub_141507b28(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderWaterDisplacementNormals*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementNormals, a1)->DeletingDtor(a2);
}
