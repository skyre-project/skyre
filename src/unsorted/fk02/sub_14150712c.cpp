// name: BSImagespaceShaderBlur3::~BSImagespaceShaderBlur3`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffect())
// sub_14150712c: [thunk] adjustor{-0x90} to sub_141507e00
#include "types/BSImagespaceShaderBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur3* sub_14150712c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderBlur3*)SKD_DERIVED(BSImagespaceShaderBlur3, subobject)->DeletingDtor(deleteFlags);
}
