// name: BSImagespaceShaderDepthOfFieldMaskedFogged::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141508240 = BSImagespaceShaderDepthOfFieldMaskedFogged::__vecDelDtor)
// sub_1415072c4: adjustor thunk (-0x90) to sub_141508240
#include "types/BSImagespaceShaderDepthOfFieldMaskedFogged.h"
#include "types/ImageSpaceEffect.h"
struct BSImagespaceShaderDepthOfFieldMaskedFogged;
extern "C" BSImagespaceShaderDepthOfFieldMaskedFogged* BSImagespaceShaderDepthOfFieldSplitScreen_delete(void* self, char flags);  // 141508240

extern "C" BSImagespaceShaderDepthOfFieldMaskedFogged* sub_1415072c4(ImageSpaceEffect* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSImagespaceShaderDepthOfFieldSplitScreen_delete((char*)subobject - 0x90, deleteFlags);
}
