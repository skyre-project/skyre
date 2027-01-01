#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
struct ScrapHeap;
extern "C" void ScrapHeap_ClearKeepPages(ScrapHeap* a) throw(...);  // 140cdfe10

extern "C" void sub_1401b2d50() noexcept {
    // one-time init guard: 2 means already initialised
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
    ScrapHeap_ClearKeepPages(heap);
}
