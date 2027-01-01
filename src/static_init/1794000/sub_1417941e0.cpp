// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after once-init, then nulls the global)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff20;

extern "C" void sub_1417941e0() {
    FreeGlobalBlock(g_ReleaseStaticGlobalBuffer_941e0_data);
}
