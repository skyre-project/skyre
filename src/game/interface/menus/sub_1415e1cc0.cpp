// name: menus_ReleaseGlobalHandle  // src: GUESS (confidence: low) (frees global pointer via sub_140cf3250 if non-null, then nulls it)
// sub_1415e1cc0: if (DAT_14369ae18) sub_140cf3250(DAT_14369ae18); DAT_14369ae18 = 0;
#include "global_names.h"  // global names
extern "C" void* DAT_14369ae18;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" void sub_1415e1cc0() {
    if (g_pGRenderer)
        RefCountImpl_Release(g_pGRenderer);
    g_pGRenderer = 0;
}
