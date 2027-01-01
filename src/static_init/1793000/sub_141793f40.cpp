// name: ReleaseGlobalStaticBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322ff40 via MemoryManager::Deallocate after one-time init, nulls it; static_init )
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff40;

extern "C" void sub_141793f40() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_4);
}
