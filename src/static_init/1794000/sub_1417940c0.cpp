// name: ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322fee0 via MemoryManager::Deallocate after ensuring MM init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322fee0;

extern "C" void sub_1417940c0() {
    FreeGlobalBlock(g_ReleaseStaticBuffer_940c0_data);
}
