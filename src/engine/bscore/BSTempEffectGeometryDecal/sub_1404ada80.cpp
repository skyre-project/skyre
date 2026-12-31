// name: BSTempEffectGeometryDecal_FreeRequest  // src: GUESS (confidence: low) (lazy-inits global manager, gets scrap heap, deallocates *request via ScrapHeap::Deallocate; no self )
// sub_1404ada80: lazy-init manager lookup, then forwards *a1 to sub_140cdfc60 on the looked-up heap.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names


extern "C" void sub_1404ada80(u64* request /* src: GUESS (low) */) {
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium) heap returned by manager lookup
    heap->Deallocate(*request);
}
