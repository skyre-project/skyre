// name: BSImagespaceShaderISIBLensFlares::~BSImagespaceShaderISIBLensFlares`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISIBLensFlares's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508a90 = BSImagespaceShaderISIBLensFlares::~BSImagespaceShaderISIBLensFlares)
// sub_1415075dc: deleting destructor adjuster thunk (-0x90) -> sub_141508a90
#include "types/BSImagespaceShaderISIBLensFlares.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISIBLensFlares* sub_1415075dc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISIBLensFlares*)SKD_DERIVED(BSImagespaceShaderISIBLensFlares, subobject)->DeletingDtor(deleteFlags);
}
