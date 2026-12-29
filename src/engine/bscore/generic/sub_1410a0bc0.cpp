// name: `anonymous namespace'::bhkLifoAllocator::blockAlloc  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkMemoryAllocator; Havok's name for it; CommonLib: BlockAlloc)
// sub_1410a0bc0: lazy-init MM guard, get heap, tail-call allocator with size=byteCount, align=0x10
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/_A0x3dffdcb0__bhkLifoAllocator.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" void* sub_1410a0bc0(_A0x3dffdcb0__bhkLifoAllocator* self, int byteCount /* src: GUESS (medium) */) {
    s64 size = (long long)byteCount;  // src: GUESS (medium) allocation size, sign-extended from byteCount
    // one-time init guard; the flag reads 2 once the MemoryManager is ready
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) heap returned by the manager lookup
    return heap->Allocate((unsigned long long)size, 0x10);
}
