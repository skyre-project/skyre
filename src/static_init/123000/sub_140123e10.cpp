// name: AssignGlobalNiPointer  // src: GUESS (confidence: medium) (addrefs *a2, releases old DAT_14369ae18, stores new pointer, returns global's address)
// sub_140123e10: conditional release of *a2 and swap into global DAT_14369ae18; returns &global
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void RefCountImpl_AddRef(long long);  // 140cf31e0
extern "C" void RefCountImpl_Release(long long);  // 140cf3250
extern "C" long long DAT_14369ae18;

extern "C" long long* sub_140123e10(long long a1, long long* source /* src: GUESS (medium) */) {
    long long v = *source;
    if (v)
        RefCountImpl_AddRef(v);
    if (g_pGRenderer)
        RefCountImpl_Release(g_pGRenderer);
    g_pGRenderer = *source;
    return &g_pGRenderer;
}
