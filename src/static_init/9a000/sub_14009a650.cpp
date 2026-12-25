// name: RunStaticInitializers  // src: GUESS (confidence: medium) (runs three global ctor pairs in order, then tail-calls atexit with a dtor)
// sub_14009a650: static-init thunk, runs 3 global ctor pairs then tail-calls atexit(dtor_141793af0).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793af0(void);
extern "C" char DAT_14322ffc0[];
extern "C" char DAT_14322ffd0[];
extern "C" char DAT_14322ffd8[];
extern "C" char DAT_14322ffe8[];
extern "C" char DAT_14322fff0[];
extern "C" char DAT_143230000[];

extern "C" int sub_14009a650(void) {
    try {
        BSTArrayHeapAllocator_ctor(g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
        BSTArrayBase_ctor(g_ProcessPendingStateTransition_BSTArrayBase);
        BSTArrayHeapAllocator_ctor(g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
        BSTArrayBase_ctor(g_ProcessPendingStateTransition_BSTArrayBase_2);
        BSTArrayHeapAllocator_ctor(g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
        BSTArrayBase_ctor(g_ProcessPendingStateTransition_BSTArrayBase_3);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141793af0);
}
