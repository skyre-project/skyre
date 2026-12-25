// name: ResetThreadScrapHeap  // src: GUESS (confidence: low) (lazy-inits MemoryManager, fetches a ScrapHeap via callee, then passes it to a tail-called routine)
// sub_1401b2d50: lazy-init check on DAT_14369ac98, fetch manager entry from DAT_14369a810, then tail-call sub_140cdfe10.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct ScrapHeap;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_ClearKeepPages(ScrapHeap* a);  // 140cdfe10
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1401b2d50() {
    try {
        // one-time init guard: 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        ScrapHeap_ClearKeepPages(heap);
    } catch (...) {
        throw;
    }
}
