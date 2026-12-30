// name: ReleaseGlobalPointer  // src: GUESS (confidence: low) (frees *a1 via MemoryManager::Deallocate, zeroes it, returns a1; no caller names)
// Release *a1 through the MM singleton (lazy-init guarded), zero *a1, return a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long* sub_140144a00(long long* slotHandle /* src: GUESS (medium) */) {
    try {
        long long p = *slotHandle;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)p, false);
            *slotHandle = 0;
        }
        return slotHandle;
    } catch (...) {
        throw;
    }
}
