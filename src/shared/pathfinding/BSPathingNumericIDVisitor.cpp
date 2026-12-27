// BSPathingNumericIDVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingNumericIDVisitor.h
#include "types/BSPathingNumericIDVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418dd868[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e3070  name: BSPathingNumericIDVisitor::`scalar deleting destructor'  // src: FO4_PDB (BSPathingNumericIDVisitor::`scalar deleting destructor', vtable sim 0.73)
// sub_1404e3070: BSPathingNumericIDVisitor scalar deleting dtor (vtbl store, optional free(this,8))
BSPathingNumericIDVisitor* BSPathingNumericIDVisitor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404e3070);
    *(void**)this = BSPathingNumericIDVisitor_vftable;
    // bit 0 requests freeing the object after the dtor body
    if (deleteFlags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
