// name: ResetStaticInstance  // src: GUESS (confidence: low) (frees global if non-null via sub_140cf3270, nulls it, returns its address)
#include "global_names.h"  // global names
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void* DAT_14369ade0;

extern "C" void** sub_1401236a0() {
  if (g_pGFxDrawTextManager)
    GRefCountNTSImpl_Release(g_pGFxDrawTextManager);
  g_pGFxDrawTextManager = 0;
  return (void**)&g_pGFxDrawTextManager;
}
