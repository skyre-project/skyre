// name: BSImagespaceShaderISSAORawAONoTemporal::~BSImagespaceShaderISSAORawAONoTemporal`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAORawAONoTemporal's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508fd0 = BSImagespaceShaderISSAORawAONoTemporal::~BSImagespaceShaderISSAORawAONoTemporal)
// sub_1415077c8: [thunk]: adjustor{16} to scalar deleting destructor sub_141508fd0
#include "types/BSImagespaceShaderISSAORawAONoTemporal.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAORawAONoTemporal* sub_1415077c8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAORawAONoTemporal*)SKD_DERIVED(BSImagespaceShaderISSAORawAONoTemporal, subobject)->DeletingDtor(deleteFlags);
}
