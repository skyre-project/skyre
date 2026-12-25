// name: GetStaticInstanceAfterInit  // src: GUESS (confidence: low) (runs two init routines on globals, then returns the address of DAT_14369ace8 lazy-init accessor patt)
// Calls two init routines on globals and returns the address of DAT_14369ace8.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369ace8[];
extern "C" char DAT_14369acf8[];
extern "C" char DAT_14369ad08[];

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" long long* sub_14010be70() {
    try {
        BSTArrayHeapAllocator_ctor(g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(g_MemoryManager_Shutdown_bb9b0_BSTArrayBase);
    } catch (...) {
        throw;
    }
    return (long long*)g_UpdateFrameCounterAndCycleIndex_float;
}
