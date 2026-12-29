// name: BSImagespaceShaderWorldMap::~BSImagespaceShaderWorldMap`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderWorldMap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509ad0 = BSImagespaceShaderWorldMap::~BSImagespaceShaderWorldMap)
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_141509ad0.
#include "types/BSImagespaceShaderWorldMap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderWorldMap* sub_141507be8(NiBoneMatrixSetterI* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderWorldMap*)SKD_DERIVED(BSImagespaceShaderWorldMap, subobject)->DeletingDtor(deleteFlags);
}
