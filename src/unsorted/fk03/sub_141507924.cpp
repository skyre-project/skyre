// name: BSImagespaceShaderMap::~BSImagespaceShaderMap`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderMap's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509350 = BSImagespaceShaderMap::~BSImagespaceShaderMap)
// sub_141507924: adjustor thunk (-0x90) to sub_141509350
#include "types/BSImagespaceShaderMap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderMap* sub_141507924(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderMap*)SKD_DERIVED(BSImagespaceShaderMap, a1)->DeletingDtor(a2);
}
