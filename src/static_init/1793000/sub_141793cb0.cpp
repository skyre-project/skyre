// name: ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322ff70 via MemoryManager::Deallocate, runs OneTimeInit first, then nulls pointer)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff70;

extern "C" void sub_141793cb0() {
    FreeGlobalBlock(g_ReleaseGlobalMMBuffer_93cb0_data);
}
