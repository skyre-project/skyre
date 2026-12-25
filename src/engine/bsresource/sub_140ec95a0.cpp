// name: AllocScrapArray  // src: GUESS (confidence: medium) (multiplies count by elemSize, 8-byte aligns, allocates from the MemoryManager ScrapHeap singleton)
// sub_140ec95a0 -- allocate count*elemSize bytes (8-byte aligned) through the MemoryManager singleton.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

// Opaque_140ec95a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec95a0_unused;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* sub_140ec95a0(Opaque_140ec95a0_unused* unused /* src: GUESS (high) */, int count /* src: GUESS (high) */, int elemSize /* src: GUESS (high) */) {
    // one-time singleton init, guarded by the state flag
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* mm = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) MemoryManager heap returned by singleton accessor
    return mm->Allocate((unsigned)(elemSize * count), 8);  // ScrapHeap::Allocate
}
