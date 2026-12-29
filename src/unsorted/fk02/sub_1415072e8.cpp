// name: BSImagespaceShaderDistantBlurFogged::~BSImagespaceShaderDistantBlurFogged`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderDistantBlurFogged's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415082c0 = BSImagespaceShaderDistantBlurFogged::~BSImagespaceShaderDistantBlurFogged)
// Adjustor thunk (-0x10) forwarding to sub_1415082c0.
#include "types/BSImagespaceShaderDistantBlurFogged.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderDistantBlurFogged* sub_1415072e8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderDistantBlurFogged*)SKD_DERIVED(BSImagespaceShaderDistantBlurFogged, subobject)->DeletingDtor(deleteFlags);
}
