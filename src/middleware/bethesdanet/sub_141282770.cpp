// name: MemoryManager_Free_141282770  // src: GUESS (confidence: high) (Lazy-init guard for the MM singleton, then forwards p to MemoryManager::Deallocate (aligned=false))
// Lazy-init guard for the MM singleton, then forwards p to sub_140cde6a0 (aligned=false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_141282770(__int64 a1, void* a2) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(a2, false);
    } catch (...) {
        throw;
    }
}
