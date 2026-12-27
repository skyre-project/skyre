// IVisitProcedures: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IVisitProcedures.h
#include "types/IVisitProcedures.h"
#include "global_names.h"  // global names
extern "C" char DAT_141836cc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403405f0  name: IVisitProcedures::`scalar deleting destructor'  // src: LE_MAP (??_GIVisitProcedures@@UAEPAXI@Z, matched by vtable slot 0x0 of IVisitProcedures)
// IVisitProcedures scalar deleting destructor: set vptr, optionally free(this, 8), return this.
IVisitProcedures* IVisitProcedures::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403405f0);
    *(char**)this = IVisitProcedures_vftable;
    // bit 0 set: the deleting variant also frees the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
