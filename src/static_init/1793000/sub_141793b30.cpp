// name: Static_ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (Frees global pointer via MemoryManager::Deallocate after one-time MM init, then nulls it; static_ini)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ffb0;

extern "C" void sub_141793b30() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_8);
}
