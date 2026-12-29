// name: BSImagespaceShaderISSAORawAO::~BSImagespaceShaderISSAORawAO`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAORawAO's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508f50 = BSImagespaceShaderISSAORawAO::~BSImagespaceShaderISSAORawAO)
// sub_141507798: this-adjustor thunk (-0x10) to sub_141508f50
#include "types/BSImagespaceShaderISSAORawAO.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAORawAO* sub_141507798(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAORawAO*)SKD_DERIVED(BSImagespaceShaderISSAORawAO, subobject)->DeletingDtor(deleteFlags);
}
