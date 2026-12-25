// name: BSImagespaceShaderBlur3::~BSImagespaceShaderBlur3`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffect())
// sub_14150712c: [thunk] adjustor{-0x90} to sub_141507e00
#include "types/BSImagespaceShaderBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderBlur3* sub_14150712c(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderBlur3*)SKD_DERIVED(BSImagespaceShaderBlur3, a1)->DeletingDtor(a2);
}
