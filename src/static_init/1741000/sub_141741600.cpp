// name: ShutdownGlobalPointerArray  // src: GUESS (confidence: low) (destroys each element of a global pointer array, frees the buffer, zeroes its count, then runs two c)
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

extern "C" void sub_141741600() {
  try {
    void** v0 = (void**)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA;
    if (v0) {
      if (g_BGSParticleArrayAttach_Init_BSTArrayBase) {
        unsigned int v1 = g_BGSParticleArrayAttach_Init_BSTArrayBase;
        do {
          BSFixedString_Release((clib::BSFixedString*)v0);
          v0 += 1;
          --v1;
        } while (v1);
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
