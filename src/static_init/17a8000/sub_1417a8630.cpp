// name: ReleaseGlobalBuffer_17a8630  // src: GUESS (confidence: low) (frees global DAT_1432583a8 via MemoryManager::Deallocate after one-time init; purpose of the global )
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432583a8;

extern "C" void sub_1417a8630() {
    FreeGlobalBlock(g_ReleaseGlobalBuffer_17a8630_pBSStr);
}
