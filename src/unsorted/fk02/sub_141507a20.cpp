// name: BSImagespaceShaderRadialBlurHigh::~BSImagespaceShaderRadialBlurHigh`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderRadialBlurHigh's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509610 = BSImagespaceShaderRadialBlurHigh::~BSImagespaceShaderRadialBlurHigh)
// sub_141507a20: adjustor thunk (-0x10) forwarding to sub_141509610
#include "types/BSImagespaceShaderRadialBlurHigh.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRadialBlurHigh* sub_141507a20(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderRadialBlurHigh*)SKD_DERIVED(BSImagespaceShaderRadialBlurHigh, subobject)->DeletingDtor(deleteFlags);
}
