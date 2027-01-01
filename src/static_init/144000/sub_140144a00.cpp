// name: ReleaseGlobalPointer  // src: GUESS (confidence: low) (frees *a1 via MemoryManager::Deallocate, zeroes it, returns a1; no caller names)
// Release *a1 through the MM singleton (lazy-init guarded), zero *a1, return a1.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" long long* sub_140144a00(long long* slotHandle /* src: GUESS (medium) */) noexcept {
    try {
        long long p = *slotHandle;
        if (p) {
            MemoryManager::Instance().Deallocate((void*)p, false);
            *slotHandle = 0;
        }
        return slotHandle;
    } catch (...) {
        throw;
    }
}
