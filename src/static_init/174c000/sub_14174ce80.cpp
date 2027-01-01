// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees MM-allocated global pointer if set, runs once-init first, then clears it)
// Runs when the game ends: frees the block the global holds.
#include "free_global_block.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0a20;

extern "C" void sub_14174ce80() {
    FreeGlobalBlock(DAT_1431e0a20);
}
