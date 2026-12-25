// name: MenuManager_ForwardToGlobalMenu  // src: GUESS (confidence: low) (thin wrapper; tail-calls sub_140cf3250 on a global pointer if non-null, else returns stale result)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14173bef0: if DAT_14369ae18 is non-null, tail-call sub_140cf3250 on it; else return stale rax.
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* DAT_14369ae18;

extern "C" long long sub_14173bef0() {
    s64 result;
    try {
        if (g_pGRenderer)
            return RefCountImpl_Release(g_pGRenderer);
    } catch (...) {
        throw;
    }
    return result;
}
