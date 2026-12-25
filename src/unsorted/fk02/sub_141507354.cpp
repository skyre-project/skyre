// name: BSImagespaceShaderGreyScale::~BSImagespaceShaderGreyScale`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderGreyScale's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415083d0 = BSImagespaceShaderGreyScale::~BSImagespaceShaderGreyScale)
// Adjustor thunk (-0x90) to sub_1415083d0
#include "types/BSImagespaceShaderGreyScale.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderGreyScale* sub_141507354(ImageSpaceEffect* self, char flags) {
    return (BSImagespaceShaderGreyScale*)SKD_DERIVED(BSImagespaceShaderGreyScale, self)->DeletingDtor(flags);
}
