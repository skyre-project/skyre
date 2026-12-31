// name: ScrapHeap_DeallocateGlobal  // src: GUESS (confidence: low) (ensures global MemoryManager is initialized, fetches a heap via lookup, then forwards *key to ScrapH)
// sub_1404adb70: if mgr once-flag != 2, init it; look up via mgr, then forward *a1 to heap call.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names


extern "C" void sub_1404adb70(u64* key /* src: GUESS (low) */) {
    try {
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium) heap returned by the manager lookup
        heap->Deallocate(*key);
    } catch (...) {
        throw;
    }
}
