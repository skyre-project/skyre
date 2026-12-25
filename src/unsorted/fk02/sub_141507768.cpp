// name: BSImagespaceShaderISSAOCompositeSAO::~BSImagespaceShaderISSAOCompositeSAO`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCompositeSAO's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141508ed0 = BSImagespaceShaderISSAOCompositeSAO::~BSImagespaceShaderISSAOCompositeSAO)
// sub_141507768: this-adjuster thunk (-0x10) to sub_141508ed0
#include "types/BSImagespaceShaderISSAOCompositeSAO.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeSAO* sub_141507768(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderISSAOCompositeSAO*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeSAO, a1)->DeletingDtor(a2);
}
