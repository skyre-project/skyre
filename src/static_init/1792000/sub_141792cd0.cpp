// name: ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after OneTimeInit, then nulls it; looks like stat)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432207c8;

extern "C" void sub_141792cd0() {
    FreeGlobalBlock(g_ReleaseStaticBuffer_92cd0_data);
}
