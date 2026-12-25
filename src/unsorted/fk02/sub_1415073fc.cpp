// name: BSImagespaceShaderHDRDownSample4LumClamp::~BSImagespaceShaderHDRDownSample4LumClamp`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderHDRDownSample4LumClamp's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508590 = BSImagespaceShaderHDRDownSample4LumClamp::~BSImagespaceShaderHDRDownSample4LumClamp)
// sub_1415073fc: adjustor thunk (-0x90) forwarding to sub_141508590
#include "types/BSImagespaceShaderHDRDownSample4LumClamp.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderHDRDownSample4LumClamp* sub_1415073fc(ImageSpaceEffect* a1, char a2) {
    return (BSImagespaceShaderHDRDownSample4LumClamp*)SKD_DERIVED(BSImagespaceShaderHDRDownSample4LumClamp, a1)->DeletingDtor(a2);
}
