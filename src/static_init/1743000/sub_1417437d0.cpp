// name: ShutdownGlobalBuffer  // src: GUESS (confidence: low) (frees DAT_1431a42e0 via MemoryManager::Deallocate after OneTimeInit, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431a42e0;

extern "C" void sub_1417437d0() {
    FreeGlobalBlock(DAT_1431a42e0);
}
