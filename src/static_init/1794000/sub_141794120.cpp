// name: ShutdownGlobalAllocation  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after lazy OneTimeInit, then nulls the global)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322fec0;

extern "C" void sub_141794120() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_2);
}
