// name: MenuGlobals_Release  // src: GUESS (confidence: low) (checks global DAT_14369ade0, calls a teardown on it, then nulls the pointer)
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* DAT_14369ade0;
extern "C" long long GRefCountNTSImpl_Release(void*);  // 140cf3270

// Releases the global object (if set) and clears the pointer.
extern "C" long long sub_1415e0f80() {
    s64 status;  // src: GUESS (low)
    if (g_pGFxDrawTextManager)
        status = GRefCountNTSImpl_Release(g_pGFxDrawTextManager);  // src: GUESS (low)
    g_pGFxDrawTextManager = 0;
    return status;  // src: GUESS (low)
}
