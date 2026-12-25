// name: ReleaseStaticGlobals  // src: GUESS (confidence: medium) (three guarded holder releases, each zeroing a paired dword, bracketed by sub_140ce0f30 calls; static)
// Runs when the game exits: destroys three static arrays, the last one first.
#include "bst_array_raw.h"
#include "global_names.h"  // global names

extern "C" BSTArrayRaw DAT_1432430f0;
extern "C" BSTArrayRaw DAT_143243108;
extern "C" BSTArrayRaw DAT_143243120;

extern "C" void sub_141798ba0() {
    Actors_GetSingleton_static_BSTArrayHeapAllocator_2.Destroy();
    Actors_GetSingleton_static_BSTArrayHeapAllocator.Destroy();
    Actors_GetSingleton_static_pListenerSet.Destroy();
}
