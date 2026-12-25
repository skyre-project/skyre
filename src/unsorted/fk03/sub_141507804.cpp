// name: BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSILRawInd's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509050 = BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_141509050.
#include "types/BSImagespaceShaderISSILRawInd.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSILRawInd* sub_141507804(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISSILRawInd*)SKD_DERIVED(BSImagespaceShaderISSILRawInd, a1)->DeletingDtor(a2);
}
