// name: BSImagespaceShaderNonHDRBlur15::~BSImagespaceShaderNonHDRBlur15`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur15's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509490 = BSImagespaceShaderNonHDRBlur15::~BSImagespaceShaderNonHDRBlur15)
// Adjustor thunk (-0x90) forwarding to sub_141509490.
#include "types/BSImagespaceShaderNonHDRBlur15.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur15* sub_14150799c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderNonHDRBlur15*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur15, subobject)->DeletingDtor(deleteFlags);
}
