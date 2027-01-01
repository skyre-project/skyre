// name: StaticDeinit_ReleaseGlobalBlock  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after OneTimeInit, then nulls it; static_init fol)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff00;

extern "C" void sub_141793b90() {
    FreeGlobalBlock(g_StaticDeinit_ReleaseGlobalBlock_data);
}
