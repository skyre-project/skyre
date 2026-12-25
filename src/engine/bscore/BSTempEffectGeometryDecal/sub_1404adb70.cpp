// name: ScrapHeap_DeallocateGlobal  // src: GUESS (confidence: low) (ensures global MemoryManager is initialized, fetches a heap via lookup, then forwards *key to ScrapH)
// sub_1404adb70: if mgr once-flag != 2, init it; look up via mgr, then forward *a1 to heap call.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404adb70(u64* key /* src: GUESS (low) */) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap returned by the manager lookup
        heap->Deallocate(*key);
    } catch (...) {
        throw;
    }
}
