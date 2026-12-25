// name: BSImagespaceShaderISSAORawAOCS::~BSImagespaceShaderISSAORawAOCS`adjustor{144}'  // src: GUESS (confidence: medium) (slot 0 of BSImagespaceShaderISSAORawAOCS's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_141508f90 = BSImagespaceShaderISSAORawAOCS::~BSImagespaceShaderISSAORawAOCS)
// sub_1415077bc: adjuster thunk (-0x90) to sub_141508f90
#include "types/BSImagespaceShaderISSAORawAOCS.h"
#include "types/ImageSpaceEffect.h"
struct BSImagespaceShaderISSAORawAOCS;
extern "C" BSImagespaceShaderISSAORawAOCS* BSImagespaceShaderISSAORawAOCS_dtor(BSImagespaceShaderISSAORawAOCS* a1, char a2);  // 141508f90

extern "C" BSImagespaceShaderISSAORawAOCS* sub_1415077bc(ImageSpaceEffect* a1, char a2) {
    return BSImagespaceShaderISSAORawAOCS_dtor((BSImagespaceShaderISSAORawAOCS*)((char*)a1 - 0x90), a2);
}
