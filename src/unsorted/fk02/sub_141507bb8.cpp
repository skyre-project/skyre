// name: BSImagespaceShaderWaterSmoothHeightmap::~BSImagespaceShaderWaterSmoothHeightmap`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterSmoothHeightmap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509a50 = BSImagespaceShaderWaterSmoothHeightmap::~BSImagespaceShaderWaterSmoothHeightmap)
// Adjustor thunk (-0x10) forwarding to sub_141509a50
#include "types/BSImagespaceShaderWaterSmoothHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterSmoothHeightmap* sub_141507bb8(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderWaterSmoothHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterSmoothHeightmap, a1)->DeletingDtor(a2);
}
