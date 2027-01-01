// name: StaticInit_FreeGlobalBuffer  // src: GUESS (confidence: medium) (frees a global pointer via MemoryManager::Deallocate after one-time allocator init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff50;

extern "C" void sub_141793d10() {
    FreeGlobalBlock(g_BGSSaveLoadManager_data_5);
}
