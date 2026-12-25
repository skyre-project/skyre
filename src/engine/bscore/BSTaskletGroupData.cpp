// BSTaskletGroupData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskletGroupData.h
#include "types/BSTaskletGroupData.h"
extern "C" char vtbl_141a43018[];
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_140ec3d50  name: BSTaskletGroupData::`scalar deleting destructor'  // src: FO4_PDB (BSTaskletGroupData::`scalar deleting destructor', vtable sim 0.73)
// sub_140ec3d50 -- BSTaskletGroupData scalar deleting destructor (flags bit0 = free the 0x10-byte object).
BSTaskletGroupData* BSTaskletGroupData::DeletingDtor(unsigned flags) {
    SKD_FN(140ec3d50);
    *((void**)this) = vtbl_141a43018;
    if (flags & 1) operator_delete_sized(this, 0x10);
    return this;
}
