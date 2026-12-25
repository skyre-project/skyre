// name: BSTempEffectGeometryDecal_FreeRequest  // src: GUESS (confidence: low) (lazy-inits global manager, gets scrap heap, deallocates *request via ScrapHeap::Deallocate; no self )
// sub_1404ada80: lazy-init manager lookup, then forwards *a1 to sub_140cdfc60 on the looked-up heap.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1404ada80(u64* request /* src: GUESS (low) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap returned by manager lookup
    heap->Deallocate(*request);
}
