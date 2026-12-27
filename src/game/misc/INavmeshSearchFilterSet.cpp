// INavmeshSearchFilterSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/INavmeshSearchFilterSet.h
#include "types/INavmeshSearchFilterSet.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac17d8[];

// sub_1411ff640  name: INavmeshSearchFilterSet::`scalar deleting destructor'  // src: FO4_PDB (INavmeshSearchFilterSet::`scalar deleting destructor', vtable sim 0.73)
// INavmeshSearchFilterSet scalar deleting dtor (vftable store, conditional free of 8-byte object)
INavmeshSearchFilterSet* INavmeshSearchFilterSet::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411ff640);
    // Store the vftable pointer first, then free only when bit 0 (delete flag) is set.
    *(void**)this = INavmeshSearchFilterSet_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
