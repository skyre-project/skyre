// name: BSImagespaceShaderISSILComposite::~BSImagespaceShaderISSILComposite`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderISSILComposite's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141509010 = BSImagespaceShaderISSILComposite::~BSImagespaceShaderISSILComposite)
// sub_1415077ec: adjustor thunk (-0x90) to sub_141509010
#include "types/BSImagespaceShaderISSILComposite.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderISSILComposite* sub_1415077ec(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderISSILComposite*)SKD_DERIVED(BSImagespaceShaderISSILComposite, a1)->DeletingDtor(a2);
}
