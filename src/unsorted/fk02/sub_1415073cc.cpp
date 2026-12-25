// name: BSImagespaceShaderHDRDownSample4::~BSImagespaceShaderHDRDownSample4`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderHDRDownSample4's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508510 = BSImagespaceShaderHDRDownSample4::~BSImagespaceShaderHDRDownSample4)
// Adjustor thunk (-0x90) to sub_141508510
#include "types/BSImagespaceShaderHDRDownSample4.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRDownSample4* sub_1415073cc(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderHDRDownSample4*)SKD_DERIVED(BSImagespaceShaderHDRDownSample4, a1)->DeletingDtor(a2);
}
