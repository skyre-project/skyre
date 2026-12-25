// name: BSImagespaceShaderRadialBlurMedium::~BSImagespaceShaderRadialBlurMedium`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderRadialBlurMedium's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509650 = BSImagespaceShaderRadialBlurMedium::~BSImagespaceShaderRadialBlurMedium)
// Adjustor thunk to sub_141509650 (this -= 0x90)
#include "types/BSImagespaceShaderRadialBlurMedium.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRadialBlurMedium* sub_141507a44(ImageSpaceEffect* rcx, char dl) {
    return (BSImagespaceShaderRadialBlurMedium*)SKD_DERIVED(BSImagespaceShaderRadialBlurMedium, rcx)->DeletingDtor(dl);
}
