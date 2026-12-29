// name: BSImagespaceShaderISIBLensFlares::~BSImagespaceShaderISIBLensFlares`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISIBLensFlares's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508a90 = BSImagespaceShaderISIBLensFlares::~BSImagespaceShaderISIBLensFlares)
// sub_1415075d0: adjustor thunk (-0x10) to sub_141508a90
#include "types/BSImagespaceShaderISIBLensFlares.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISIBLensFlares* sub_1415075d0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISIBLensFlares*)SKD_DERIVED(BSImagespaceShaderISIBLensFlares, subobject)->DeletingDtor(deleteFlags);
}
