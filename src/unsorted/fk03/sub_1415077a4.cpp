// name: BSImagespaceShaderISSAORawAO::~BSImagespaceShaderISSAORawAO`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAORawAO's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508f50 = BSImagespaceShaderISSAORawAO::~BSImagespaceShaderISSAORawAO)
// sub_1415077a4: adjustor thunk (-0x90) to sub_141508f50
#include "types/BSImagespaceShaderISSAORawAO.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAORawAO* sub_1415077a4(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAORawAO*)SKD_DERIVED(BSImagespaceShaderISSAORawAO, subobject)->DeletingDtor(deleteFlags);
}
