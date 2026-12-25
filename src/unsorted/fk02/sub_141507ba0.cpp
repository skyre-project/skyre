// name: BSImagespaceShaderWaterRainHeightmap::~BSImagespaceShaderWaterRainHeightmap  // src: GUESS (confidence: high) (adjustor thunk subtracting 0x10 from this, forwarding to the named destructor)
// sub_141507ba0: adjustor thunk (-0x10) forwarding to sub_141509a10
#include "types/BSImagespaceShaderWaterRainHeightmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterRainHeightmap* sub_141507ba0(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderWaterRainHeightmap*)SKD_DERIVED(BSImagespaceShaderWaterRainHeightmap, a1)->DeletingDtor(a2);
}
