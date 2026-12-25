// name: ReleaseGlobalBuffer_17a8630  // src: GUESS (confidence: low) (frees global DAT_1432583a8 via MemoryManager::Deallocate after one-time init; purpose of the global )
// sub_1417a8630: if (DAT_1432583a8) { ensure MM once-init; free slot with aligned=false; DAT_1432583a8 = 0; }
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417a8630_v;
namespace {
struct Guard { ~Guard() {} };
}
extern "C" void* DAT_1432583a8;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417a8630() {
  Guard g;
  Opaque_1417a8630_v* v = (Opaque_1417a8630_v*)(g_ReleaseGlobalBuffer_17a8630_pBSStr);
  if (v) {
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(v, false);
    g_ReleaseGlobalBuffer_17a8630_pBSStr = 0;
  }
}
