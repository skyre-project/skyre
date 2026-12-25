// name: BSImagespaceShaderWaterWadingHeightmap::~BSImagespaceShaderWaterWadingHeightmap`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterWadingHeightmap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509a90 = BSImagespaceShaderWaterWadingHeightmap::~BSImagespaceShaderWaterWadingHeightmap)
// sub_141507bd0: adjustor thunk (-0x10) to sub_141509a90
#include "types/BSImagespaceShaderWaterWadingHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterWadingHeightmap* sub_141507bd0(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderWaterWadingHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterWadingHeightmap, a1)->DeletingDtor(a2);
}
