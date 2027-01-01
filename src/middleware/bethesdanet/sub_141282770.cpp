// name: MemoryManager_Free_141282770  // src: GUESS (confidence: high) (Lazy-init guard for the MM singleton, then forwards p to MemoryManager::Deallocate (aligned=false))
// Lazy-init guard for the MM singleton, then forwards p to sub_140cde6a0 (aligned=false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_141282770(__int64 a1, void* buffer /* src: GUESS (medium) */) throw(...) {
    try {
        MemoryManager::Instance().Deallocate(buffer, false);
    } catch (...) {
        throw;
    }
}
