// HandleMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HandleMap.h
#include "types/HandleMap.h"
extern "C" long long sub_1401d5130(void);

// sub_1406e52d0  name: HandleMap::ProcessPendingRefs_Job  // src: GUESS (confidence: high) (jumps to HandleMap::ProcessPendingRefs)
// sub_1406e52d0: thunk (tail jmp) to sub_1401d5130, which takes no arguments.
// static
long long HandleMap::ProcessPendingRefs_Job() {
    SKD_FN(1406e52d0);
    return sub_1401d5130();
}
