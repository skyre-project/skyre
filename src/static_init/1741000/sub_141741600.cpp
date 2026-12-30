// name: DestroyParticleArrayExcludeList  // src: GUESS (confidence: high) (releases the strings of the static BGSParticleArrayAttach exclude list and frees the array)
// Clears the global pointer array at DAT_1421a3d88 (count DAT_1421a3d98), then runs the two cleanup calls.
#include <windows.h>

extern "C" void* DAT_1421a3d88;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int DAT_1421a3d98;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141741600() {
  try {
    void** entryCursor = (void**)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA;
    if (entryCursor) {
      if (g_BGSParticleArrayAttach_Init_BSTArrayBase) {
        unsigned int entryCount = g_BGSParticleArrayAttach_Init_BSTArrayBase;
        do {
          BSFixedString_Release((clib::BSFixedString*)entryCursor);
          entryCursor += 1;
          --entryCount;
        } while (entryCount);
      }
      BSTArrayHeapAllocator_Deallocate(&BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA);
      g_BGSParticleArrayAttach_Init_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BGSParticleArrayAttach_Init_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA);
  } catch (...) {
    throw;
  }
}
