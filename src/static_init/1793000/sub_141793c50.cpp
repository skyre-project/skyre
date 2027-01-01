// name: ReleaseCachedGlobalPointer  // src: GUESS (confidence: medium) (frees DAT_14322ff80 via MemoryManager::Deallocate after lazy OneTimeInit guard; static-init teardown)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff80;

extern "C" void sub_141793c50() {
    FreeGlobalBlock(g_ReleaseCachedGlobalPointer_data);
}
