// name: BSImagespaceShaderISDownsampleIgnoreBrightest::~BSImagespaceShaderISDownsampleIgnoreBrightest`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISDownsampleIgnoreBrightest's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1415089d0 = BSImagespaceShaderISDownsampleIgnoreBrightest::~BSImagespaceShaderISDownsampleIgnoreBrightest (deleting dtor))
// sub_141507588: adjustor thunk (-0x10) to sub_1415089d0
#include "types/BSImagespaceShaderISDownsampleIgnoreBrightest.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISDownsampleIgnoreBrightest* sub_141507588(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISDownsampleIgnoreBrightest*)SKD_DERIVED(BSImagespaceShaderISDownsampleIgnoreBrightest, subobject)->DeletingDtor(deleteFlags);
}
