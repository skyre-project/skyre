// name: ReleaseCachedGlobalBuffer  // src: GUESS (confidence: low) (frees cached global ptr via MemoryManager::Deallocate after once-init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ffa0;

extern "C" void sub_141793e20() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_7);
}
