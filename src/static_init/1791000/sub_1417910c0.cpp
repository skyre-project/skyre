// name: ReleaseStaticMMPointer  // src: GUESS (confidence: medium) (lazily inits the MemoryManager once-guard, frees global DAT_143204d60 via Deallocate, then nulls it;)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143204d60;

extern "C" void sub_1417910c0() {
    FreeGlobalBlock(g_LoginMenu_ResetGlobals_pBSStr_2);
}
