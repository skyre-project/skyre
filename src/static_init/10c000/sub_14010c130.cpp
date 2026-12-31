// name: MemoryManager_Allocate  // src: GUESS (confidence: medium) (lazy-inits the MM singleton via OneTimeInit guard, then tail-calls the allocator with size and defau)
// Lazy-init MM singleton guard, then tail-call allocator sub_140cde250(mm, size, 0, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names



extern "C" void* sub_14010c130(unsigned long long size /* src: GUESS (medium) */) {
    return MemoryManager::Instance().Allocate(size, 0, false);
}
