// name: BSImagespaceShaderRadialBlur::~BSImagespaceShaderRadialBlur`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderRadialBlur's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415095d0 = BSImagespaceShaderRadialBlur::~BSImagespaceShaderRadialBlur)
// sub_141507a14: adjustor thunk (-0x90) to sub_1415095d0
#include "types/BSImagespaceShaderRadialBlur.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderRadialBlur* sub_141507a14(ImageSpaceEffect* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSImagespaceShaderRadialBlur*)SKD_DERIVED(BSImagespaceShaderRadialBlur, subobject)->DeletingDtor(deleteFlags);
}
