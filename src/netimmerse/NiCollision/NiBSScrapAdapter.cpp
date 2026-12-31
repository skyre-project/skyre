// NiBSScrapAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSScrapAdapter.h
#include "types/NiBSScrapAdapter.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "mem_tag_ref20_spin_guards.h"
#include "global_names.h"  // global names
struct MemoryManager;

// sub_14156aca0  name: NiBSScrapAdapter::AllocateFromBSScrap  // src: FO4_PDB (NiBSScrapAdapter::AllocateFromBSScrap, Diaphora partial match (Same rare KOKA hash, ratio 0.874), agrees with candidate rank 1)
// sub_14156aca0 -- fetch the MemoryManager heap (sub_140cdd7e0(mm, 0)) after lazy singleton
// init and, if present, call sub_140cdf660(heap, n, 8) (tail call).
// static
long long NiBSScrapAdapter::AllocateFromBSScrap(unsigned n) {
    SKD_FN(14156aca0);
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (high) (heap returned by MemoryManager lookup)
    if (heap) return (long long)heap->Allocate(n, 8);
    return 0;
}
