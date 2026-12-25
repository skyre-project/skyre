// name: MemoryManager_DeallocateAndNull  // src: GUESS (confidence: medium) (frees *a2 via MemoryManager::Deallocate when non-null, then nulls it; lazy-inits MM)
// sub_1401184c0: if (*a2) { lazy-init MM once; sub_140cde6a0(MM, *a2, 0); *a2 = 0; }
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1401184c0(char* a1, void** a2) {
    try {
        void* v3 = *a2;
        if (v3) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v3, false);
            *a2 = 0;
        }
    } catch (...) {
        throw;
    }
}
