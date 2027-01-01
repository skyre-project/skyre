// name: ShutdownGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate, then nulls it; static_init folder)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14322fed0;

extern "C" void sub_141794060() {
    FreeGlobalBlock(g_ShutdownGlobalBuffer_data);
}
