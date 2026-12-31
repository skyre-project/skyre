// NiBSScrapAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSScrapAdapter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSScrapAdapter.cpp.
#include "types/NiBSScrapAdapter.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "mem_tag_ref20_rwlock_guards.h"
#include "global_names.h"  // global names
// Opaque_14156ad00_block: an object the code only passes on; src: SHAPE (class not known)
struct MemoryManager;
struct Opaque_14156ad00_block;

// sub_14156ad00  name: NiBSScrapAdapter::DeallocateFromScrap  // src: FO4_PDB (NiBSScrapAdapter::DeallocateFromScrap, Diaphora partial match (Same rare KOKA hash, ratio 0.832), agrees with candidate rank 1)
// sub_14156ad00 -- fetch the default heap from the MemoryManager and, if both it and p are set, hand p back.
// static
void NiBSScrapAdapter::DeallocateFromScrap(void* apBuffer__p) {
    SKD_FN(14156ad00);
    Opaque_14156ad00_block* apBuffer /* name src: FO4_PDB */ = (Opaque_14156ad00_block*)apBuffer__p;
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium) default heap from MemoryManager
    if (apBuffer != 0 && heap != 0) {
        heap->Deallocate((unsigned long long)apBuffer);
        return;
    }
}
