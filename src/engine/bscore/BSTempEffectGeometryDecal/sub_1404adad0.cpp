// name: MemoryManager::DeallocateScrap  // src: GUESS (confidence: low) (one-time init of the manager, looks up a ScrapHeap, then frees the request pointer via ScrapHeap::De)
// sub_1404adad0: one-time init of mgr at 0x14369a810, then sub_140cdfc60((ScrapHeap*)(lookup(mgr,0)), *a1).
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names


extern "C" void sub_1404adad0(u64* request /* src: GUESS (low) */) {
    try {
        // lookup returns the ScrapHeap that the deallocate call below frees into
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium)
        // ScrapHeap::Deallocate
        heap->Deallocate(*request);
    } catch (...) {
        throw;
    }
}
