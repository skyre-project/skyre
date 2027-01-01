// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global DAT_143204d90 via MemoryManager::Deallocate, ensures once-init first, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143204d90;

extern "C" void sub_141790f40() {
    FreeGlobalBlock(g_LoginMenu_ResetGlobals_data);
}
