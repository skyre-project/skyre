// BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor.h
#include "types/BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac0518[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411f1fa0  name: BSPrecomputedNavmeshInfoPathMap::INavmeshInfoVisitor::`scalar deleting destructor'  // src: FO4_PDB (BSPrecomputedNavmeshInfoPathMap::INavmeshInfoVisitor::`scalar deleting destructor', vtable sim 0.73)
// sub_1411f1fa0: INavmeshInfoVisitor scalar deleting dtor (vtable store; if (flags&1) free(this, 8)); returns this
BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor* BSPrecomputedNavmeshInfoPathMap__INavmeshInfoVisitor::Destruct_1411f1fa0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1411f1fa0);
    *((void**)this) = BSPrecomputedNavmeshInfoPathMap_INavmeshInfoVisitor_vftable;
    // bit 0 requests freeing the object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
