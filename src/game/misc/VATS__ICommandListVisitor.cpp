// VATS__ICommandListVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VATS__ICommandListVisitor.h
#include "types/VATS__ICommandListVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141943b60[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140809540  name: VATS::ICommandListVisitor::~ICommandListVisitor  // src: EXE (RTTI VATS::ICommandListVisitor; scalar deleting destructor slot 0 of vtbl_141943b60)
// VATS::ICommandListVisitor scalar deleting dtor: set vptr, optional sized free (edx=8), return this.
VATS__ICommandListVisitor* VATS__ICommandListVisitor::Destruct_140809540(char freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140809540);
    *(char**)this = VATS_ICommandListVisitor_vftable;
    if ((freeFlags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
