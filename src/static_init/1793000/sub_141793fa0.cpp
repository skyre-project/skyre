// name: ReleaseCachedMMBlock  // src: GUESS (confidence: medium) (frees a cached global pointer via MemoryManager::Deallocate after once-guard init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322feb0;

extern "C" void sub_141793fa0() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data);
}
