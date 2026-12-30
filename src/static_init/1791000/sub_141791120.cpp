// name: ReleaseGlobalPointerArray  // src: GUESS (confidence: low) (per-slot callback over the global array, holder release, count reset, then two cleanup calls)
// Guarded teardown of the global pointer array: per-slot callback, holder release, count reset.
#include "global_names.h"  // global names
extern "C" void* DAT_143210e18;
extern "C" unsigned int DAT_143210e28;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(void);  // 140eb1100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141791120() {
  try {
    char* entryBase = (char*)g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator;
    if (entryBase) {
      unsigned int entryCount = g_FormArray_ReleaseGlobalEntries_BSTArrayBase;
      if (entryCount) {
        do {
          ((void (*)(void*))BSFixedString_Release)(entryBase);
          entryBase += 8;
          --entryCount;
        } while (entryCount);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator);
      g_FormArray_ReleaseGlobalEntries_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
