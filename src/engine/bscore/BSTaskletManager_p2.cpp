// BSTaskletManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskletManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTaskletManager.cpp.
#include "types/BSTaskletManager.h"
#include "types/BSTaskletManagerCallback.h"
#include "global_names.h"  // global names
extern "C" int DAT_14331b300;
extern "C" void* DAT_14331b310[];

// sub_140ec3c00  name: BSTaskletManager::OnStartup  // src: FO4_PDB (BSTaskletManager::OnStartup, tufill sim 1.00)
// sub_140ec3c00 -- walk the array of 14331b300 object pointers at 14331b310 and call virtual slot 1 (+8) on
// each non-null one (re-reading the count after every call). Returns the count.
unsigned BSTaskletManager::OnStartup() {
    SKD_FN(140ec3c00);
    int count = BSTaskletManager_siNumStartup;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (medium)
    if (count > 0) {
        void** slot = BSTaskletManager_spOnStartup;  // src: GUESS (medium)
        do {
            if (*slot) {
                // slot 1 (+8) is the per-entry update call; the count may change during it
                ((BSTaskletManagerCallback*)(*slot))->operator__();
                count = BSTaskletManager_siNumStartup;
            }
            ++index;
            ++slot;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}
