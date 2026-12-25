// name: BSImagespaceShaderRefraction::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141509790 = BSImagespaceShaderRefraction::__vecDelDtor)
// Adjust-this thunk (-0x90) forwarding to sub_141509790
#include "types/BSImagespaceShaderRefraction.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRefraction* sub_141507abc(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderRefraction*)SKD_DERIVED(BSImagespaceShaderRefraction, a1)->DeletingDtor(a2);
}
