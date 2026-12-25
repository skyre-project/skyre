// name: StaticInit_GlobalLock  // src: GUESS (confidence: low) (CRT$XCU initialiser that passes one global two-dword lock object to sub_140ce3230 and returns it)
// sub_1400e5010 -- .CRT$XCU static initialiser: zero-init the global lock object DAT_14331c618 (two dwords) via sub_140ce3230 (tail call; returns the pointer).
#include "global_names.h"  // global names
extern "C" void* BSReadWriteLock_ctor(void* lk);  // 140ce3230
extern "C" char DAT_14331c618[];

extern "C" void* sub_1400e5010() {
    return BSReadWriteLock_ctor(ExtraDataLock);
}
