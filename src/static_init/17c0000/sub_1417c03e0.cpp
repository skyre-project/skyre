// name: ReleaseSharedGlobalRefCounted  // src: GUESS (confidence: medium) (atomically decrements global refcount, on zero calls destructor sub_14149bce0 then MemoryManager::De)
// sub_1417c03e0: if global refcount object drops to zero, release it via sub_14149bce0 and sub_140cde6a0 (with once-init of mm).
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSScript_Array_dtor(void* p);  // 14149bce0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1433d37a8;

extern "C" void sub_1417c03e0() {
  try {
    void* p = BSScript_Variable_Assign_static_data;
    if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
      BSScript_Array_dtor(p);
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
  } catch (...) {
    throw;
  }
}
