// name: DestroyPreloadedMasterList  // src: GUESS (confidence: high) (releases the strings of the static preloaded master list and frees the array; registered by its static initialiser)
// sub_1417407a0: if the global array pointer is set, call sub_140eb1100 on each of the N entries, release the holder, reset N, run cleanup calls, then call sub_140ce0f30 on the holder.
#include <windows.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

extern "C" void* DAT_1421a3760;
extern "C" unsigned int DAT_1421a3770;

extern "C" void sub_1417407a0() {
  try {
    void** p = (void**)g_ParsePreloadedMasterList_BSTArrayHeapAllocator;
    if (p) {
      unsigned int n = g_IsPreloadedMaster_BSTArrayBase;
      if (n) {
        unsigned int c = n;
        do {
          BSFixedString_Release((clib::BSFixedString*)p);
          p += 1;
          c -= 1;
        } while (c);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_ParsePreloadedMasterList_BSTArrayHeapAllocator);
      g_IsPreloadedMaster_BSTArrayBase = 0;
      BSTArrayBase_dtor_e0ca0(&g_IsPreloadedMaster_BSTArrayBase);
    }
    BSTArrayHeapAllocator_dtor(&g_ParsePreloadedMasterList_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
