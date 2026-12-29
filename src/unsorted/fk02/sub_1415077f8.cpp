// name: BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd`adjustor{16}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSILRawInd's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509050 = BSImagespaceShaderISSILRawInd::~BSImagespaceShaderISSILRawInd)
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_141509050
#include "types/BSImagespaceShaderISSILRawInd.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSILRawInd* sub_1415077f8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderISSILRawInd*)SKD_DERIVED(BSImagespaceShaderISSILRawInd, subobject)->DeletingDtor(deleteFlags);
}
