// name: BSBloodSplatterShader::~BSBloodSplatterShader`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSBloodSplatterShader's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_14152e550 = BSBloodSplatterShader::~BSBloodSplatterShader)
// This-adjustor thunk (-0x10) forwarding to sub_14152e550.
#include "types/BSBloodSplatterShader.h"
#include "skd_derived.h"

extern "C" BSBloodSplatterShader* sub_14152e538(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSBloodSplatterShader*)SKD_DERIVED(BSBloodSplatterShader, subobject)->DeletingDtor(deleteFlags);
}
