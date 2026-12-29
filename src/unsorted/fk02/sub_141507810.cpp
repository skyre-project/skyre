// name: BSImagespaceShaderISSimpleColor::~BSImagespaceShaderISSimpleColor`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSimpleColor's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509090 = BSImagespaceShaderISSimpleColor::~BSImagespaceShaderISSimpleColor)
// sub_141507810: adjustor thunk (-0x10) to sub_141509090
#include "types/BSImagespaceShaderISSimpleColor.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSimpleColor* sub_141507810(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSimpleColor*)SKD_DERIVED(BSImagespaceShaderISSimpleColor, subobject)->DeletingDtor(deleteFlags);
}
