// name: MemoryManager_DeallocateAndNull  // src: GUESS (confidence: medium) (ensures MM singleton init, calls Deallocate on *a2, then nulls *a2)
// sub_14010f330: ensure MM singleton init (once==2), call sub_140cde6a0 with *a2, then null *a2.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14010f330(void* a1, void** pointerSlot /* src: GUESS (medium) */) {
    void* storage = *pointerSlot;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
        *pointerSlot = 0;
    } catch (...) {
        throw;
    }
}
