// name: MemoryManager_Free_1412ebd30  // src: GUESS (confidence: high) (once-initialise the MM singleton if needed, then forward p with aligned=false)
// sub_1412ebd30: once-initialise the MM singleton if needed, then forward p with aligned=false.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_1412ebd30(void* a1, void* buffer /* src: GUESS (medium) */) {
    (void)a1;
    try {
        MemoryManager::Instance().Deallocate(buffer, false);
    } catch (...) {
        throw;
    }
}
