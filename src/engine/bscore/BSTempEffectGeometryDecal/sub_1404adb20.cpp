// name: MemoryManager::Deallocate  // src: GUESS (confidence: medium) (frees via ScrapHeap::Deallocate on the global heap)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void sub_1404adb20(u64* blockPtr /* src: GUESS (low) */) {
    try {
        ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(0);  // src: GUESS (medium) (global heap handle)
        heap->Deallocate(*blockPtr);
    } catch (...) {
        throw;
    }
}
