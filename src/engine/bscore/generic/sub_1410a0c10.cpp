// name: `anonymous namespace'::bhkLifoAllocator::blockFree  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockFree)
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void sub_1410a0c10(u64 unusedArg /* src: GUESS (low) */, u64 block /* src: GUESS (medium) */) {
    // one-time init guard for the memory manager (state 2 = initialised)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
    heap->Deallocate(block);
}
