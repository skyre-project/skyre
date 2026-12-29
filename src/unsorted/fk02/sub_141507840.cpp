// name: BSImagespaceShaderISTemporalAA::~BSImagespaceShaderISTemporalAA`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// Adjustor thunk (-0x10) forwarding to sub_141509110
#include "types/BSImagespaceShaderISTemporalAA.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISTemporalAA* sub_141507840(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISTemporalAA*)SKD_DERIVED(BSImagespaceShaderISTemporalAA, subobject)->DeletingDtor(deleteFlags);
}
