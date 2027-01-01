// name: ReleaseStaticBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after one-time init, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143204d80;

extern "C" void sub_141791000() {
    FreeGlobalBlock(DAT_143204d80);
}
