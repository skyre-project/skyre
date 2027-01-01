// name: ReleaseStaticMMBuffer  // src: GUESS (confidence: medium) (frees global 0x143211b38 via MM Deallocate after lazy OneTimeInit, nulls it; static_init folder)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_143211b38;

extern "C" void sub_1417927d0() {
    FreeGlobalBlock(g_MessageOfTheDay_Text);
}
