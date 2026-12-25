// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (frees the held pointer via MemoryManager::Deallocate, nulls the slot, returns the slot address)
// sub_14010fc00: if (*a1) { ensure MM once-init; MM free(*a1, false); *a1 = 0; } return a1;
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" long long* sub_14010fc00(long long* a1) {
    try {
        void* v2 = (void*)*a1;
        if (v2) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v2, false);
            *a1 = 0;
        }
        return a1;
    } catch (...) {
        throw;
    }
}
