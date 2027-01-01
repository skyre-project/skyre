// name: bhkCharacterPointCollector_Deallocate  // src: GUESS (confidence: medium) (MemoryManager::Deallocate for an aligned block)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_1403ffcb0(void* p) noexcept {
    try {
        MemoryManager::Instance().Deallocate(p, true);
    } catch (...) {
        throw;
    }
}
