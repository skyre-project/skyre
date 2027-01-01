// name: ReleaseGlobalMMBlock  // src: GUESS (confidence: medium) (frees a global pointer via MemoryManager::Deallocate after lazy OneTimeInit, then clears the global)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143204d50;

extern "C" void sub_141790fa0() {
    FreeGlobalBlock(g_LoginMenu_ResetGlobals_pBSStr);
}
