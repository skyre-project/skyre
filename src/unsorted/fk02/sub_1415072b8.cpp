// name: BSImagespaceShaderDepthOfFieldMaskedFogged::__vecDelDtor`adjustor{16}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x10 then jmp sub_141508240 = BSImagespaceShaderDepthOfFieldMaskedFogged::__vecDelDtor)
// Adjuster thunk (-0x10) to scalar deleting destructor sub_141508240.
#include "types/BSImagespaceShaderDepthOfFieldMaskedFogged.h"
#include "types/NiBoneMatrixSetterI.h"
struct BSImagespaceShaderDepthOfFieldMaskedFogged;
extern "C" BSImagespaceShaderDepthOfFieldMaskedFogged* BSImagespaceShaderDepthOfFieldSplitScreen_delete(void* self, char flags);  // 141508240

extern "C" BSImagespaceShaderDepthOfFieldMaskedFogged* sub_1415072b8(NiBoneMatrixSetterI* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSImagespaceShaderDepthOfFieldSplitScreen_delete((char*)subobject - 0x10, deleteFlags);
}
