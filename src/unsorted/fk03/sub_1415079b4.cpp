// name: BSImagespaceShaderNonHDRBlur3::~BSImagespaceShaderNonHDRBlur3`adjustor{144}'  // src: GUESS (confidence: high) (slot 0 of BSImagespaceShaderNonHDRBlur3's vtable for its +0x90 subobject (RTTI); adjustor thunk: this-0x90 then jmp sub_1415094d0 = BSImagespaceShaderNonHDRBlur3::~BSImagespaceShaderNonHDRBlur3)
// Adjustor thunk (-0x90) to deleting destructor sub_1415094d0
#include "types/BSImagespaceShaderNonHDRBlur3.h"
#include "skd_derived.h"

extern "C" BSImagespaceShaderNonHDRBlur3* sub_1415079b4(ImageSpaceEffect* self, char flags) {
    return (BSImagespaceShaderNonHDRBlur3*)SKD_DERIVED(BSImagespaceShaderNonHDRBlur3, self)->DeletingDtor(flags);
}
