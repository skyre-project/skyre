// name: ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate, nulls it, guarded by one-time init)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff30;

extern "C" void sub_141793ee0() {
    FreeGlobalBlock(g_ReleaseGlobalMMBuffer_93ee0_data);
}
