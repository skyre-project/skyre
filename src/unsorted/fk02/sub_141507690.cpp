// name: BSImagespaceShaderISPerlinNoise2DCS::~BSImagespaceShaderISPerlinNoise2DCS`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISPerlinNoise2DCS's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508c90 = BSImagespaceShaderISPerlinNoise2DCS::~BSImagespaceShaderISPerlinNoise2DCS)
// sub_141507690: adjuster thunk to sub_141508c90 (this - 0x10)
#include "types/BSImagespaceShaderISPerlinNoise2DCS.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISPerlinNoise2DCS* sub_141507690(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISPerlinNoise2DCS*)SKD_DERIVED(BSImagespaceShaderISPerlinNoise2DCS, subobject)->DeletingDtor(deleteFlags);
}
