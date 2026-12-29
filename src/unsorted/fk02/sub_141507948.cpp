// name: BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNoiseScrollAndBlend's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415093d0 = BSImagespaceShaderNoiseScrollAndBlend::~BSImagespaceShaderNoiseScrollAndBlend)
// sub_141507948: adjustor thunk (-0x10) forwarding to sub_1415093d0
#include "types/BSImagespaceShaderNoiseScrollAndBlend.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNoiseScrollAndBlend* sub_141507948(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNoiseScrollAndBlend*)SKD_DERIVED(BSImagespaceShaderNoiseScrollAndBlend, subobject)->DeletingDtor(deleteFlags);
}
