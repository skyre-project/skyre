// NiBSScrapAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSScrapAdapter.h
#include "types/NiBSScrapAdapter.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "mem_tag_ref20_spin_guards.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);

// sub_14156aca0  name: NiBSScrapAdapter::AllocateFromBSScrap  // src: FO4_PDB (NiBSScrapAdapter::AllocateFromBSScrap, Diaphora partial match (Same rare KOKA hash, ratio 0.874), agrees with candidate rank 1)
// sub_14156aca0 -- fetch the MemoryManager heap (sub_140cdd7e0(mm, 0)) after lazy singleton
// init and, if present, call sub_140cdf660(heap, n, 8) (tail call).
// static
long long NiBSScrapAdapter::AllocateFromBSScrap(unsigned n) {
    SKD_FN(14156aca0);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) (heap returned by MemoryManager lookup)
    if (heap) return (long long)heap->Allocate(n, 8);
    return 0;
}
