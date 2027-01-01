// name: ReleaseStaticBuffer  // src: GUESS (confidence: low) (frees global pointer via MM Deallocate after lazy OneTimeInit, then nulls it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1432111f8;

extern "C" void sub_141791be0() {
    FreeGlobalBlock(g_ReleaseStaticBuffer_pBSStr);
}
