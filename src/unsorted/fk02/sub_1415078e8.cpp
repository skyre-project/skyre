// name: BSImagespaceShaderISWaterBlend::~BSImagespaceShaderISWaterBlend`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISWaterBlend's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415092d0 = BSImagespaceShaderISWaterBlend::~BSImagespaceShaderISWaterBlend)
// Adjustor thunk (-0x10) forwarding to sub_1415092d0.
#include "types/BSImagespaceShaderISWaterBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISWaterBlend* sub_1415078e8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISWaterBlend*)SKD_DERIVED(BSImagespaceShaderISWaterBlend, subobject)->DeletingDtor(deleteFlags);
}
