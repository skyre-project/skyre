// name: BSImagespaceShaderWaterDisplacementTexOffset::~BSImagespaceShaderWaterDisplacementTexOffset`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWaterDisplacementTexOffset's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509950 = BSImagespaceShaderWaterDisplacementTexOffset::~BSImagespaceShaderWaterDisplacementTexOffset)
// sub_141507b58: adjustor thunk (-0x10) to scalar deleting destructor sub_141509950
#include "types/BSImagespaceShaderWaterDisplacementTexOffset.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWaterDisplacementTexOffset* sub_141507b58(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWaterDisplacementTexOffset*)SKD_DERIVED(BSImagespaceShaderWaterDisplacementTexOffset, subobject)->DeletingDtor(deleteFlags);
}
