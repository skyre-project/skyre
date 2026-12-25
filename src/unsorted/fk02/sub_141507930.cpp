// name: BSImagespaceShaderNoiseNormalmap::~BSImagespaceShaderNoiseNormalmap`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderNoiseNormalmap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509390 = BSImagespaceShaderNoiseNormalmap::~BSImagespaceShaderNoiseNormalmap)
// sub_141507930: adjustor thunk (-0x10) to sub_141509390
#include "types/BSImagespaceShaderNoiseNormalmap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNoiseNormalmap* sub_141507930(NiBoneMatrixSetterI* p, char flag) {
    return (BSImagespaceShaderNoiseNormalmap*)SKD_DERIVED(BSImagespaceShaderNoiseNormalmap, p)->DeletingDtor(flag);
}
