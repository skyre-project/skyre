// name: StaticInit_ReleaseGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after once-init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0a10;

extern "C" void sub_14174ce20() {
    FreeGlobalBlock(DAT_1431e0a10);
}
