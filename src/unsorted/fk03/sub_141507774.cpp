// name: BSImagespaceShaderISSAOCompositeSAO::~BSImagespaceShaderISSAOCompositeSAO`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSAOCompositeSAO's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508ed0 = BSImagespaceShaderISSAOCompositeSAO::~BSImagespaceShaderISSAOCompositeSAO)
// Adjustor thunk to sub_141508ed0 (-0x90)
#include "types/BSImagespaceShaderISSAOCompositeSAO.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSAOCompositeSAO* sub_141507774(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSAOCompositeSAO*)SKD_DERIVED(BSImagespaceShaderISSAOCompositeSAO, subobject)->DeletingDtor(deleteFlags);
}
