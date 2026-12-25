// name: bhkCharacterPointCollector_Deallocate  // src: GUESS (confidence: medium) (MemoryManager::Deallocate for an aligned block)
// sub_1403ffcb0: lazy-init check on DAT_14369ac98, then sub_140cde6a0(mm, p, aligned=true) under a -2 EH frame.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1403ffcb0(void* p) {
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, true);
    } catch (...) {
        throw;
    }
}
