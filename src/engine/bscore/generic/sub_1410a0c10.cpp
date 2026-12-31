// name: `anonymous namespace'::bhkLifoAllocator::blockFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockFree)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void sub_1410a0c10(u64 unusedArg /* src: GUESS (low) */, u64 block /* src: GUESS (medium) */) {
    // one-time init guard for the memory manager (state 2 = initialised)
    ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
    heap->Deallocate(block);
}
