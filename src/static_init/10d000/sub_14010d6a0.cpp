// name: FreeBlockAndNull  // src: GUESS (confidence: medium) (frees *pp via MemoryManager::Deallocate, then nulls the slot; generic helper)
// sub_14010d6a0 -- free a heap block held by *pp via MemoryManager::Free and null the slot.
#include "types/MemoryManager.h"
#include "mem_tag_scope_local_tls.h"
#include "global_names.h"  // global names

extern "C" void sub_14010d6a0(void** pp) {
    void* p = *pp;
    if (p) {
        try {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        } catch (...) { throw; }
        try {
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        } catch (...) { throw; }
        *pp = 0;
    }
}
