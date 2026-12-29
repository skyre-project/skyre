// name: BSImagespaceShaderLocalMap::~BSImagespaceShaderLocalMap`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderLocalMap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509310 = BSImagespaceShaderLocalMap::~BSImagespaceShaderLocalMap)
// Adjustor thunk (-0x10) forwarding to sub_141509310.
#include "types/BSImagespaceShaderLocalMap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderLocalMap* sub_141507900(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderLocalMap*)SKD_DERIVED(BSImagespaceShaderLocalMap, subobject)->DeletingDtor(deleteFlags);
}
