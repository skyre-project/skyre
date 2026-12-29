// name: BSImagespaceShaderISTemporalAA::~BSImagespaceShaderISTemporalAA`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ImageSpaceEffect())
// sub_14150784c: this-adjusting thunk (-0x90) forwarding to sub_141509110.
#include "types/BSImagespaceShaderISTemporalAA.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISTemporalAA* sub_14150784c(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISTemporalAA*)SKD_DERIVED(BSImagespaceShaderISTemporalAA, subobject)->DeletingDtor(deleteFlags);
}
