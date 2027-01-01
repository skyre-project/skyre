// name: ReleaseCachedGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after OneTimeInit guard, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff10;

extern "C" void sub_141793bf0() {
    FreeGlobalBlock(g_ReleaseCachedGlobalBuffer_data);
}
