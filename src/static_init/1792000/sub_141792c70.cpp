// name: ReleaseStaticCachedPointer  // src: GUESS (confidence: medium) (frees global DAT_1432207b8 via MemoryManager::Deallocate after OneTimeInit; static_init folder clean)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432207b8;

extern "C" void sub_141792c70() {
    FreeGlobalBlock(g_ReleaseStaticCachedPointer_data);
}
