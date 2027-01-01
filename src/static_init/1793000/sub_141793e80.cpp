// name: ReleaseGlobalMemory  // src: GUESS (confidence: low) (frees global DAT_14322ff90 via MemoryManager::Deallocate, then nulls it; static-init folder)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322ff90;

extern "C" void sub_141793e80() {
    FreeGlobalBlock(g_ReleaseGlobalMemory_data);
}
