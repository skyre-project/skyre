// name: BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSILRawInd's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509050 = BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd)
// locals: src: GUESS (confidence: high) (named from their use)
// Adjustor thunk subtracting 0x90 from this and forwarding to sub_141509050.
#include "types/BSImagespaceShaderISSILRawInd.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSILRawInd* sub_141507804(ImageSpaceEffect* object /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    return (BSImagespaceShaderISSILRawInd*)SKD_DERIVED(BSImagespaceShaderISSILRawInd, object)->DeletingDtor(flags);
}
