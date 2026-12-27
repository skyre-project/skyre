// IProcedure: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IProcedure.h
#include "types/IProcedure.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c89f8[];

// sub_14045cee0  name: IProcedure::`scalar deleting destructor'  // src: LE_MAP (??_GIProcedure@@UAEPAXI@Z, matched by vtable slot 0x0 of IProcedure)
// sub_14045cee0: IProcedure scalar deleting destructor (sets vtable, frees 8-byte object if bit 0 of flags is set)
IProcedure* IProcedure::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14045cee0);
    *((void**)this) = IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
