// name: BSImagespaceShaderRadialBlurMedium::~BSImagespaceShaderRadialBlurMedium`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderRadialBlurMedium's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509650 = BSImagespaceShaderRadialBlurMedium::~BSImagespaceShaderRadialBlurMedium)
// sub_141507a38: adjustor thunk (-0x10) forwarding to sub_141509650
#include "types/BSImagespaceShaderRadialBlurMedium.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRadialBlurMedium* sub_141507a38(NiBoneMatrixSetterI* rcx, char dl) {
    return (BSImagespaceShaderRadialBlurMedium*)SKD_DERIVED(BSImagespaceShaderRadialBlurMedium, rcx)->DeletingDtor(dl);
}
