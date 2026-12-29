// name: BSImagespaceShaderNonHDRBlur11::~BSImagespaceShaderNonHDRBlur11`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur11's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509410 = BSImagespaceShaderNonHDRBlur11::~BSImagespaceShaderNonHDRBlur11)
// sub_14150796c: this-adjustor thunk (-0x90) to sub_141509410
#include "types/BSImagespaceShaderNonHDRBlur11.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur11* sub_14150796c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur11*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur11, subobject)->DeletingDtor(deleteFlags);
}
