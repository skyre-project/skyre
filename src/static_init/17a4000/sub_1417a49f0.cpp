// name: MemoryManager_ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after one-time MM init, then nulls the global)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143255c58;

extern "C" void sub_1417a49f0() {
    FreeGlobalBlock(g_BookMenu_data);
}
