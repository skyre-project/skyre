// name: StaticInit_CopySingletonHandle  // src: GUESS (confidence: low) (copies global DAT_14369ae18 into *a1 after a helper call, else nulls; returns a1)
// sub_140123ea0: if DAT_14369ae18 non-null, call sub_140cf31e0(it) and store it to *a1; else store 0. Returns a1.
#include "global_names.h"  // global names
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void* DAT_14369ae18;

extern "C" void* sub_140123ea0(void** dest /* src: GUESS (medium) */) {
  if (g_pGRenderer) {
    RefCountImpl_AddRef(g_pGRenderer);
    *dest = g_pGRenderer;
    return dest;
  }
  *dest = 0;
  return dest;
}
