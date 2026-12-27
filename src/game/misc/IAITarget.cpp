// IAITarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAITarget.h
#include "types/IAITarget.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];

// sub_14044d580  name: IAITarget::`scalar deleting destructor'  // src: FO4_PDB (IAITarget::`scalar deleting destructor', vtable sim 0.76)
IAITarget* IAITarget::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14044d580);
    (*(void**)&static_cast<IPackageData&>(*this)) = IPackageData_vftable;
    (*(void**)this) = IAIWorldLocationHandle_vftable;
    // Bit 0 requests the sized free of the 16-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
