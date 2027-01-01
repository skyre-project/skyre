// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global DAT_143204d70 via MemoryManager::Deallocate, nulls it, runs OneTimeInit first)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143204d70;

extern "C" void sub_141791060() {
    FreeGlobalBlock(g_LoginMenu_ResetGlobals_pBSStr_3);
}
