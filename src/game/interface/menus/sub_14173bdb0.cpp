// name: MenuManager_ForwardToSingleton  // src: GUESS (confidence: low) (null-checks global DAT_14369ade0 and forwards it to sub_140cf3270; a thin wrapper)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14173bdb0: if global DAT_14369ade0 is non-null, call sub_140cf3270 with it and return the result.
extern "C" void* DAT_14369ade0;
extern "C" long long GRefCountNTSImpl_Release(void*);  // 140cf3270

extern "C" long long sub_14173bdb0() {
    s64 result;
    try {
        if (g_pGFxDrawTextManager)
            return GRefCountNTSImpl_Release(g_pGFxDrawTextManager);
        return result;
    } catch (...) {
        throw;
    }
}
