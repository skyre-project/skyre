// name: CleanupStaticHolders  // src: GUESS (confidence: low) (conditionally releases a global holder, zeroes its count, then calls two teardown routines; likely a)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143211b00;
extern "C" unsigned int DAT_143211b10;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
// Conditional holder release, then unconditional ca0/f30 calls (EH frame via try/rethrow).
extern "C" void sub_141792780() {
  try {
    if (g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator);
      g_FileStreamRequests_DestroyAll_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
