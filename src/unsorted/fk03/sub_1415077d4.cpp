// name: BSImagespaceShaderISSAORawAONoTemporal::~BSImagespaceShaderISSAORawAONoTemporal`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAORawAONoTemporal's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508fd0 = BSImagespaceShaderISSAORawAONoTemporal::~BSImagespaceShaderISSAORawAONoTemporal)
// sub_1415077d4: adjustor thunk (-0x90) to sub_141508fd0
#include "types/BSImagespaceShaderISSAORawAONoTemporal.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAORawAONoTemporal* sub_1415077d4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAORawAONoTemporal*)SKD_DERIVED(BSImagespaceShaderISSAORawAONoTemporal, subobject)->DeletingDtor(deleteFlags);
}
