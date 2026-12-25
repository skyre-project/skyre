// name: DestroyGlobalRecordTable  // src: GUESS (confidence: medium) (loops over 0x30-byte global records destroying two fields each, frees the array, zeroes count, runs )
// sub_1417916d0: tear down global 0x30-byte record table (two per-record calls), reset count, run finalizers.
#include "global_names.h"  // global names
extern "C" void* DAT_143210ed0;
extern "C" unsigned int DAT_143210ee0;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417916d0() {
  try {
    char* p = (char*)g_pArrayElem;
    if (p) {
      unsigned int n = g_MissingContent_CancelAndClear_BSTArrayBase;
      if (n) {
        do {
          FreeBlockAndNull((void**)(p + 0x18));
          FreeBlockAndNull((void**)p);
          p += 0x30;
        } while (--n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_pArrayElem);
      g_MissingContent_CancelAndClear_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
