// name: BSImagespaceShaderRefraction::__vecDelDtor`adjustor{144}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x90 then jmp sub_141509790 = BSImagespaceShaderRefraction::__vecDelDtor)
// Adjust-this thunk (-0x90) forwarding to sub_141509790
#include "types/BSImagespaceShaderRefraction.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRefraction* sub_141507abc(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderRefraction*)SKD_DERIVED(BSImagespaceShaderRefraction, subobject)->DeletingDtor(deleteFlags);
}
