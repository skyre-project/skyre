// name: ShutdownGlobalObject  // src: GUESS (confidence: medium) (frees global DAT_143210f50 via MemoryManager::Deallocate, once-init guarded, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143210f50;

extern "C" void sub_141791670() {
    FreeGlobalBlock(g_InitializeGlobalState_data);
}
