// name: BSImagespaceShaderMap::~BSImagespaceShaderMap`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderMap's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_141509350 = BSImagespaceShaderMap::~BSImagespaceShaderMap)
// Adjustor thunk subtracting 0x10 from this and forwarding to sub_141509350.
#include "types/BSImagespaceShaderMap.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderMap* sub_141507918(NiBoneMatrixSetterI* a1, char a2) {
    return (BSImagespaceShaderMap*)SKD_DERIVED(BSImagespaceShaderMap, a1)->DeletingDtor(a2);
}
