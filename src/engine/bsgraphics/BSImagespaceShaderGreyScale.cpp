// BSImagespaceShaderGreyScale: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderGreyScale.h
#include "types/BSImagespaceShaderGreyScale.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415083d0  name: BSImagespaceShaderGreyScale::`scalar deleting destructor'  // src: FO4_PDB (BSImagespaceShaderGreyScale::`scalar deleting destructor', vtinherit sim 0.74)
// Scalar-deleting-dtor style wrapper: base teardown, optional free (size 0x1a8) when bit0 of flags set; returns this.
BSImagespaceShaderGreyScale* BSImagespaceShaderGreyScale::DeletingDtor(unsigned int flags) {
    SKD_FN(1415083d0);
    this->Destruct_1415647f0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8u);
    return this;
}
