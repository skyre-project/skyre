// name: StaticInit_DestroyGuardedGlobals  // src: GUESS (confidence: low) (three repeated blocks release a holder via sub_140ce0ed0, zero a counter, and call sub_140ce0ca0/f30)
// sub_1417a9e50: three guarded-init teardown blocks (conditional release + zero + unconditional calls), EH frame.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143258a60;
extern "C" unsigned int DAT_143258a70;
extern "C" void* DAT_143258a48;
extern "C" unsigned int DAT_143258a58;
extern "C" void* DAT_143258a30;
extern "C" unsigned int DAT_143258a40;

extern "C" void sub_1417a9e50() {
  try {
    if (GetStaticMenuTable_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticMenuTable_static_BSTArrayHeapAllocator_2);
      GetStaticMenuTable_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticMenuTable_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticMenuTable_static_BSTArrayHeapAllocator_2);
    if (GetStaticMenuTable_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticMenuTable_static_BSTArrayHeapAllocator);
      GetStaticMenuTable_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticMenuTable_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticMenuTable_static_BSTArrayHeapAllocator);
    if (GetStaticMenuTable_static_data) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticMenuTable_static_data);
      GetStaticMenuTable_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticMenuTable_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticMenuTable_static_data);
  } catch (...) {
    throw;
  }
}
