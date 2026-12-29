// name: BSImagespaceShaderISApplyVolumetricLighting::~BSImagespaceShaderISApplyVolumetricLighting`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISApplyVolumetricLighting's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508690 = BSImagespaceShaderISApplyVolumetricLighting::~BSImagespaceShaderISApplyVolumetricLighting)
// Adjustor thunk (-0x10) forwarding to sub_141508690
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISApplyVolumetricLighting* sub_141507450(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISApplyVolumetricLighting*)SKD_DERIVED(BSImagespaceShaderISApplyVolumetricLighting, subobject)->DeletingDtor(deleteFlags);
}
