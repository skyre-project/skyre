// name: BSImagespaceShaderWaterWadingHeightmap::~BSImagespaceShaderWaterWadingHeightmap`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderWaterWadingHeightmap's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509a90 = BSImagespaceShaderWaterWadingHeightmap::~BSImagespaceShaderWaterWadingHeightmap)
// Adjustor thunk (-0x90) to sub_141509a90
#include "types/BSImagespaceShaderWaterWadingHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterWadingHeightmap* sub_141507bdc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterWadingHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterWadingHeightmap, subobject)->DeletingDtor(deleteFlags);
}
