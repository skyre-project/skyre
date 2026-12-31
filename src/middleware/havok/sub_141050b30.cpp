// name: HavokMemory_AlignedFree  // src: GUESS (confidence: medium) (gives an aligned block back to the game's MemoryManager)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


// Lazy-init MM singleton guard, then aligned allocate/register call.
extern "C" void sub_141050b30(void* memBlock /* src: GUESS (high) */) {
    MemoryManager::Instance().Deallocate(memBlock, true);
}
