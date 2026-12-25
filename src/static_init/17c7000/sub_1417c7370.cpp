// name: ReleaseStaticEntryTable  // src: GUESS (confidence: medium) (walks 16-byte slots freeing each non-null pointer via MemoryManager::Deallocate, zeros the count, th)
// sub_1417c7370: release per-slot entries of DAT_143699be8 (16-byte stride), reset count, then finalize.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143699be8;
extern "C" unsigned int DAT_143699bf8;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c7370() {
  try {
    void** v0 = (void**)g_ReleaseStaticEntryTable_BSTArrayHeapAllocator;
    if (v0) {
      unsigned int n = g_ReleaseStaticEntryTable_BSTArrayBase;
      if (n) {
        do {
          void* p = v0[0];
          if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
              MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            v0[0] = 0;
          }
          v0 += 2;
          n--;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_ReleaseStaticEntryTable_BSTArrayHeapAllocator);
      g_ReleaseStaticEntryTable_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_ReleaseStaticEntryTable_BSTArrayBase);
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
