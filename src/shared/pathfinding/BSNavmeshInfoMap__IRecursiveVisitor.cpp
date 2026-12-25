// BSNavmeshInfoMap__IRecursiveVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshInfoMap__IRecursiveVisitor.h
#include "types/BSNavmeshInfoMap__IRecursiveVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141ac02c0[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1411f0240  name: BSNavmeshInfoMap::IRecursiveVisitor::`scalar deleting destructor'  // src: FO4_PDB (BSNavmeshInfoMap::IRecursiveVisitor::`scalar deleting destructor', vtable sim 0.73)
// sub_1411f0240: BSNavmeshInfoMap::IRecursiveVisitor scalar deleting dtor (sets vtable, frees if flags&1, returns this)
BSNavmeshInfoMap__IRecursiveVisitor* BSNavmeshInfoMap__IRecursiveVisitor::Destruct_1411f0240(char flags) {
    SKD_FN(1411f0240);
    *((void**)this) = BSNavmeshInfoMap_IRecursiveVisitor_vftable;
    if (flags & 1)
        reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(this, 8);
    return this;
}
