// name: BSImagespaceShaderNonHDRBlur7::~BSImagespaceShaderNonHDRBlur7`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur7's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509550 = BSImagespaceShaderNonHDRBlur7::~BSImagespaceShaderNonHDRBlur7)
// Adjustor thunk (-0x90) to sub_141509550
#include "types/BSImagespaceShaderNonHDRBlur7.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur7* sub_1415079e4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur7*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur7, subobject)->DeletingDtor(deleteFlags);
}
