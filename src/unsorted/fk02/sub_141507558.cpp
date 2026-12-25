// name: BSImagespaceShaderISDownsample::~BSImagespaceShaderISDownsample`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISDownsample's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508950 = BSImagespaceShaderISDownsample::~BSImagespaceShaderISDownsample)
// Adjustor thunk to sub_141508950 (-0x10)
#include "types/BSImagespaceShaderISDownsample.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDownsample* sub_141507558(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISDownsample*)SKD_DERIVED(BSImagespaceShaderISDownsample, a1)->DeletingDtor(a2);
}
