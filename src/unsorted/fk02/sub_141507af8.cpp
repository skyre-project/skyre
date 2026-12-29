// name: BSImagespaceShaderWaterBlendHeightmaps::~BSImagespaceShaderWaterBlendHeightmaps`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterBlendHeightmaps's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509850 = BSImagespaceShaderWaterBlendHeightmaps::~BSImagespaceShaderWaterBlendHeightmaps)
// sub_141507af8: adjustor thunk (-0x10) to scalar deleting destructor sub_141509850
#include "types/BSImagespaceShaderWaterBlendHeightmaps.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterBlendHeightmaps* sub_141507af8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterBlendHeightmaps*)SKD_DERIVED(BSImagespaceShaderWaterBlendHeightmaps, subobject)->DeletingDtor(deleteFlags);
}
