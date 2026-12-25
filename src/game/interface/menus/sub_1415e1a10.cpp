// name: UI_GetInstanceRef  // src: GUESS (confidence: low) (copies global singleton pointer into out-param after an acquire-style call, null otherwise)
// sub_1415e1a10: if (DAT_14369ae18) { sub_140cf31e0(DAT_14369ae18); *a1 = DAT_14369ae18; } else *a1 = 0; return a1;
#include "global_names.h"  // global names
extern "C" void* DAT_14369ae18;
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0

extern "C" void** sub_1415e1a10(void** out /* src: GUESS (medium) */) {
    if (g_pGRenderer) {
        RefCountImpl_AddRef(g_pGRenderer);
        *out = g_pGRenderer;
        return out;  // src: GUESS (low)
    }
    *out = 0;
    return out;  // src: GUESS (low)
}
