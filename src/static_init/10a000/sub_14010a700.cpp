// name: _GLOBAL__sub_I_10a000  // src: GUESS (confidence: medium) (static-init thunk: two global ctor calls, then atexitdtor registration)
// Static-init thunk: call two ctors on globals, then tail-call atexit(dtor_1417c7370).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void ReleaseStaticEntryTable(void);  // 1417c7370
extern "C" char DAT_143699be8[];
extern "C" char DAT_143699bf8[];

extern "C" __int64 sub_14010a700() {
    try {
        BSTArrayHeapAllocator_ctor(g_ReleaseStaticEntryTable_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(g_ReleaseStaticEntryTable_BSTArrayBase);
    } catch (...) {
        throw;
    }
    return crt_atexit(ReleaseStaticEntryTable);
}
