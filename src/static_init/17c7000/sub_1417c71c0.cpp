// name: ShutdownStaticHandles  // src: GUESS (confidence: low) (three guarded release blocks over globals, zeroing paired dwords, with destructor-driven cleanup; lo)
// Runs when the game exits: destroys three static arrays, the last one first.
#include "bst_array_raw.h"
#include "global_names.h"  // global names

extern "C" BSTArrayRaw DAT_143699210;
extern "C" BSTArrayRaw DAT_143699228;
extern "C" BSTArrayRaw DAT_143699240;

extern "C" void sub_1417c71c0() {
    DAT_143699240.Destroy();
    DAT_143699228.Destroy();
    FrameCapturedEventSource.Destroy();
}
