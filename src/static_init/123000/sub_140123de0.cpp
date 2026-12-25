// name: ReleaseStaticSingleton  // src: GUESS (confidence: medium) (frees global pointer via sub_140cf3250, nulls it, returns its address; static_init folder)
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* DAT_14369ae18;

extern "C" long long* sub_140123de0() {
  if (g_pGRenderer)
    RefCountImpl_Release(g_pGRenderer);
  g_pGRenderer = 0;
  return (long long*)&g_pGRenderer;
}
