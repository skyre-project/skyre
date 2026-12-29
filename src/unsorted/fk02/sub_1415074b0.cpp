// name: [thunk]:BSImagespaceShaderISCompositeLensFlareVolumetricLighting::`scalar deleting destructor'`adjustor{16}'  // src: EXE (adjustor thunk: takes 16 off this and jumps to sub_141508790; RTTI: vtable slot 0 of the BSImagespaceShaderISCompositeLensFlareVolumetricLighting base at +10)
// sub_1415074b0: adjustor thunk (-0x10) to sub_141508790
#include "types/BSImagespaceShaderISCompositeLensFlareVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISCompositeLensFlareVolumetricLighting* sub_1415074b0(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISCompositeLensFlareVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISCompositeLensFlareVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
