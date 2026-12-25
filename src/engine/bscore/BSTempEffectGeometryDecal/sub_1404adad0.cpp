// name: MemoryManager::DeallocateScrap  // src: GUESS (confidence: low) (one-time init of the manager, looks up a ScrapHeap, then frees the request pointer via ScrapHeap::De)
// sub_1404adad0: one-time init of mgr at 0x14369a810, then sub_140cdfc60((ScrapHeap*)(lookup(mgr,0)), *a1).
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void sub_1404adad0(u64* request /* src: GUESS (low) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // lookup returns the ScrapHeap that the deallocate call below frees into
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        // ScrapHeap::Deallocate
        heap->Deallocate(*request);
    } catch (...) {
        throw;
    }
}
