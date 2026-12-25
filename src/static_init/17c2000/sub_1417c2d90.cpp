// name: AtExit_CullingJobArrays_143436270  // src: GUESS (confidence: medium) (exit handler: destroys the elements (0x18 bytes) of the global BSTArray that the culling and shadow jobs fill, then the array)
// sub_1417c2d90: iterate DAT_143436270 records (0x18 each, count DAT_143436280), then release/reset globals.
#include "global_names.h"  // global names
extern "C" void BSTSmartPointerArray_dtor_22980(char* self);  // 140222980
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143436270;
extern "C" unsigned int DAT_143436280;

extern "C" void sub_1417c2d90() {
  char* p = (char*)g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator;
  if (p) {
    if (g_AtExit_CullingJobArrays_BSTArrayBase) {
      unsigned int n = g_AtExit_CullingJobArrays_BSTArrayBase;
      do {
        BSTSmartPointerArray_dtor_22980(p);
        p += 0x18;
        --n;
      } while (n);
    }
    BSTArrayHeapAllocator_Deallocate((void**)&g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator);
    g_AtExit_CullingJobArrays_BSTArrayBase = 0;
  }
  BSTArrayBase_dtor_e0ca0((void*)&g_AtExit_CullingJobArrays_BSTArrayBase);
  BSTArrayHeapAllocator_dtor((void*)&g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator);
}
