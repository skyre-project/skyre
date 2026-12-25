// name: ClearGlobalElementArray  // src: GUESS (confidence: low) (loops over 16-byte globals calling a per-element destructor, then resets end to begin)
// sub_140581660: destroy each 16-byte element in [DAT_143210e00, DAT_143210e08) then reset end to begin.
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* DAT_143210e00;
extern "C" void* DAT_143210e08;

extern "C" void sub_140581660() {
    void** end = (void**)g_MarketplaceMenu_ctor_pBSStr;  // src: GUESS (medium)
    void** elem = (void**)g_Cleanup_GlobalPairVector_vector;  // src: GUESS (medium)
    if (elem != end) {
        do {
            FreeBlockAndNull(elem);
            elem += 2;
        } while (elem != end);
        // Array is emptied by resetting end back to begin.
        g_MarketplaceMenu_ctor_pBSStr = g_Cleanup_GlobalPairVector_vector;
        return;
    }
    g_MarketplaceMenu_ctor_pBSStr = elem;
}
